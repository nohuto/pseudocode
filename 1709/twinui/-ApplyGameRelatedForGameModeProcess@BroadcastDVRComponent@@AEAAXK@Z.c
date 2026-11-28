/*
 * XREFs of ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801CD1A4
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKG@Z @ 0x1801CD3BC (-ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKG@Z.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801CF58C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(
        BroadcastDVRComponent *this,
        __int64 gameModeProcessId)
{
  IIsGameManager *ptr; // rcx
  bool v4; // si
  KnownGameList::GMRelatedProcess *v5; // rbx
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v6; // rdi
  const char *v7; // r8
  unsigned int *v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // r12d
  const wchar_t *StringRawBuffer; // rax
  unsigned int v12; // edi
  KnownGameList::GMRelatedProcess *v13; // rbx
  const wchar_t *v14; // rax
  unsigned int countOfRelated; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::String wsProcessName; // [rsp+38h] [rbp-C8h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > relatedProcesses; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int cbNeeded; // [rsp+48h] [rbp-B8h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *p_relatedProcesses; // [rsp+50h] [rbp-B0h]
  KnownGameList::GMRelatedProcess *v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  unsigned int aProcesses[1024]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+10B8h] [rbp+FB8h]

  v22 = -2LL;
  relatedProcesses._Myptr = 0LL;
  ptr = this->_spIsGameManager.ptr_;
  p_relatedProcesses = &relatedProcesses;
  v20 = 0LL;
  v21 = 1;
  v4 = ptr->GetGameRelated(ptr, gameModeProcessId, &countOfRelated, &v20) < 0;
  if ( v21 )
  {
    v5 = v20;
    v6 = p_relatedProcesses;
    if ( v20 != p_relatedProcesses->_Myptr )
    {
      CoTaskMemFree(p_relatedProcesses->_Myptr);
      v6->_Myptr = v5;
    }
  }
  if ( !v4 && countOfRelated )
  {
    if ( K32EnumProcesses(aProcesses, 0x1000u, &cbNeeded) )
    {
      if ( cbNeeded >> 2 )
      {
        v8 = aProcesses;
        v9 = cbNeeded >> 2;
        do
        {
          wsProcessName._hstring = 0LL;
          v10 = *v8;
          if ( this->_spIsGameManager.ptr_->GetPathProcessNameFromProcessId(
                 this->_spIsGameManager.ptr_,
                 *v8,
                 &wsProcessName) >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(wsProcessName._hstring, 0LL);
            if ( _wcsicmp(StringRawBuffer, L"svchost.exe") )
            {
              v12 = 0;
              if ( countOfRelated )
              {
                while ( 1 )
                {
                  v13 = &relatedProcesses._Myptr[v12];
                  v14 = WindowsGetStringRawBuffer(wsProcessName._hstring, 0LL);
                  if ( !_wcsicmp(v14, v13->ExeName) )
                    break;
                  if ( ++v12 >= countOfRelated )
                    goto LABEL_17;
                }
                BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
                  (BroadcastDVRComponent *)(62LL * v12),
                  v10,
                  relatedProcesses._Myptr[v12].Flags);
              }
            }
          }
LABEL_17:
          if ( wsProcessName._hstring )
            WindowsDeleteString(wsProcessName._hstring);
          ++v8;
          --v9;
        }
        while ( v9 );
      }
    }
    else
    {
      wil::details::in1diag3::Log_GetLastError(retaddr, 0x879u, v7);
    }
  }
  CoTaskMemFree(relatedProcesses._Myptr);
}
