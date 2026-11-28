/*
 * XREFs of ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18046A6A4
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x180468C60 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x18046750C (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?IsCanceled@CEnumLock@@QEAAHXZ @ 0x180469088 (-IsCanceled@CEnumLock@@QEAAHXZ.c)
 */

__int64 __fastcall CEnumThread::_EnumFolder(CEnumLock **this, IUnknown *a2, unsigned int *a3)
{
  int v3; // ebp
  IUnknown *v7; // rdx
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // r14d
  void *v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_DefView_Enumeration_Start);
  if ( this )
    v7 = (IUnknown *)(this + 1);
  else
    v7 = 0LL;
  IUnknown_SetSite(a2, v7);
  v8 = 0;
  do
  {
    if ( CEnumLock::IsCanceled(this[16]) || v8 >= *((_DWORD *)this + 37) )
      break;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))a2->lpVtbl[1].QueryInterface)(
           a2,
           1LL,
           &pv,
           v15);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68D,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\dvtasks.cpp",
        (const char *)(unsigned int)v9);
    if ( v10 )
      break;
    v3 = CEnumLock::AddItem(this[16], (struct _ITEMID_CHILD *)pv);
    if ( v3 < 0 )
    {
      v11 = pv;
    }
    else
    {
      ++v8;
      v11 = 0LL;
      pv = 0LL;
    }
    CoTaskMemFree(v11);
  }
  while ( v3 >= 0 );
  IUnknown_SetSite(a2, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v12, &Shell32_DefView_Enumeration_Stop, v8);
  if ( a3 )
    *a3 = v8;
  return (unsigned int)v3;
}
