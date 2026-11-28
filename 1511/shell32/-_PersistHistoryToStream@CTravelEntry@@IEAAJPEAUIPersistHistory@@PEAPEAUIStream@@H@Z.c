/*
 * XREFs of ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x180119974
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x180119844 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelEntry::_PersistHistoryToStream(
        CTravelEntry *this,
        struct IPersistHistory *a2,
        struct IStream **a3,
        int a4)
{
  int v7; // ebp
  struct IPersistHistoryVtbl *lpVtbl; // rax
  LPBC v10; // rsi
  LPBC v11; // [rsp+20h] [rbp-38h] BYREF
  LPSTREAM ppstm; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = CreateStreamOnHGlobal(0LL, 0, &ppstm);
  if ( v7 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( a4 )
    {
      v7 = ((__int64 (__fastcall *)(struct IPersistHistory *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_4f77badd_a032_41c7_b32f_0b44570df139,
             &v13);
      if ( v7 < 0 )
        goto LABEL_11;
      v7 = BindCtx_CreateWithObjectParam(L"Internal Navigation", 0LL, &v11);
      if ( v7 >= 0 )
      {
        v10 = v11;
        v7 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, LPBC))(*(_QWORD *)v13 + 64LL))(v13, ppstm, v11);
        ((void (__fastcall *)(LPBC))v10->lpVtbl->Release)(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IPersistHistory *, LPSTREAM))lpVtbl->SaveHistory)(a2, ppstm);
    }
    if ( v7 >= 0 )
    {
      *a3 = ppstm;
      return (unsigned int)v7;
    }
LABEL_11:
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v7;
}
