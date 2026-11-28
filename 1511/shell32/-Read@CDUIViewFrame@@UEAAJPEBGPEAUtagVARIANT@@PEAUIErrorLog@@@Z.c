/*
 * XREFs of ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18012BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800999A0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::Read(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  __int64 v4; // rdi
  int v9; // esi
  void *v11; // [rsp+20h] [rbp-58h] BYREF
  void *v12; // [rsp+28h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 27);
  v9 = -2147467259;
  if ( !v4
    || (v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v4 + 24LL))(
               v4,
               a2,
               a3,
               a4),
        v9 < 0) )
  {
    if ( (int)CDUIViewFrame::QueryService(
                (CDUIViewFrame *)((char *)this - 8),
                (const struct _GUID *)&SID_PerNamespaceIDPropertyBag,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &v11) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v11 + 24LL))(
             v11,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v9 < 0
      && (int)CDUIViewFrame::QueryService(
                (CDUIViewFrame *)((char *)this - 8),
                (const struct _GUID *)&SID_PerBrowserPropertyBag,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &v12) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v12 + 24LL))(
             v12,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v9;
}
