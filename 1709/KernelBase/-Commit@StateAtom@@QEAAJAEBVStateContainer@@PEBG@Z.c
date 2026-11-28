/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800CE670
 * Callers:
 *     CommitStateAtom @ 0x1800CC3D0 (CommitStateAtom.c)
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180061780 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x1800788F0 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, const unsigned __int16 *a3)
{
  _RTL_SRWLOCK *v3; // rdi
  int v7; // eax
  unsigned int v8; // esi
  PVOID Heap; // rax
  const WCHAR *v10; // rbx
  __int64 v11; // rcx
  int Key; // eax
  signed int v13; // esi
  unsigned int v14; // r14d
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx
  HKEY v18; // rcx
  LSTATUS v19; // eax
  int v20; // eax
  unsigned int lpData; // [rsp+20h] [rbp-50h]
  PVOID P; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v27; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+C8h] [rbp+58h] BYREF

  v3 = (_RTL_SRWLOCK *)((char *)this + 24);
  lpValueName = 0LL;
  P = 0LL;
  v29 = 0;
  v27 = 0;
  v28 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &P,
    0LL);
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         (unsigned __int16 **)&P,
         &v29,
         &v28,
         (unsigned __int16 **)&lpValueName,
         &v27);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x250,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v7);
LABEL_6:
    v10 = (const WCHAR *)P;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x256,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL);
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
      goto LABEL_6;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v10 = (const WCHAR *)P;
  *(_QWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1)) = MEMORY[0x7FFE0014];
  hKey[0] = 0LL;
  if ( v10 && *v10 )
  {
    v11 = *(_QWORD *)a2;
    hKey[0] = 0LL;
    Key = RegCreateKeyExInternalW(v11, v10, 0, 0LL, 0, 2u, 0LL, hKey, 0LL, 0LL);
    v13 = Key;
    if ( Key > 0 )
      v13 = (unsigned __int16)Key | 0x80070000;
    if ( v13 < 0 )
    {
      v14 = 616;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x268,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v13);
      v17 = -2147009091;
      goto LABEL_20;
    }
    v18 = hKey[0];
  }
  else
  {
    v18 = *(HKEY *)a2;
  }
  v19 = RegSetValueExW(v18, lpValueName, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
  v13 = v19;
  if ( v19 > 0 )
    v13 = (unsigned __int16)v19 | 0x80070000;
  if ( v13 < 0 )
  {
    v14 = 626;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x272,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v13);
    v17 = -2147009084;
LABEL_20:
    v20 = CommonHelper::ConvertToStateError(v13, v17, v15, v16, lpData);
    v8 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v20);
    goto LABEL_23;
  }
  v8 = 0;
LABEL_23:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_25:
  RtlReleaseSRWLockShared(v3);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return v8;
}
