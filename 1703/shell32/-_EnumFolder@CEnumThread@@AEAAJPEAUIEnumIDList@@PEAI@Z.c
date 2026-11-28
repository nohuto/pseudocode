/*
 * XREFs of ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x1803DAE3C
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1803D9430 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x1803D7D88 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?IsCanceled@CEnumLock@@QEAAHXZ @ 0x1803D9854 (-IsCanceled@CEnumLock@@QEAAHXZ.c)
 */

__int64 __fastcall CEnumThread::_EnumFolder(CEnumLock **this, IUnknown *a2, unsigned int *a3)
{
  int v3; // ebp
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // r14d
  void *v10; // rcx
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_DefView_Enumeration_Start);
  IUnknown_SetSite(
    a2,
    (IUnknown *)((unsigned __int64)(this + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v7 = 0;
  do
  {
    if ( CEnumLock::IsCanceled(this[16]) || v7 >= *((_DWORD *)this + 37) )
      break;
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))a2->lpVtbl[1].QueryInterface)(
           a2,
           1LL,
           &pv,
           v14);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1671LL,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\dvtasks.cpp",
        (const char *)(unsigned int)v8);
    if ( v9 )
      break;
    v3 = CEnumLock::AddItem(this[16], (struct _ITEMID_CHILD *)pv);
    if ( v3 < 0 )
    {
      v10 = pv;
    }
    else
    {
      ++v7;
      v10 = 0LL;
      pv = 0LL;
    }
    CoTaskMemFree(v10);
  }
  while ( v3 >= 0 );
  IUnknown_SetSite(a2, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v11, &Shell32_DefView_Enumeration_Stop, v7);
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v3;
}
