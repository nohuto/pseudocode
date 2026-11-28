/*
 * XREFs of ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x1803398C0
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18033AEA4 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x180338A70 (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 *     ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1803392B4 (-GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x18033A958 (-_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTravelEntry::Invoke(HGLOBAL *this, struct IUnknown *a2)
{
  HRESULT v4; // esi
  struct IUnknown *v5; // rdi
  HRESULT v6; // eax
  LPSTREAM v7; // rdi
  HGLOBAL v8; // rax
  void *v9; // rbx
  CThreadBindCtx *v10; // r15
  bool v11; // zf
  HRESULT v12; // eax
  struct IUnknown *v13; // rdi
  CThreadBindCtx *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  struct IUnknown *v17; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-18h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF

  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( *((_DWORD *)this + 9) == 3 )
  {
    v4 = CTravelEntry::_InvokeExternal((CTravelEntry *)this, a2);
    goto LABEL_24;
  }
  if ( (int)CTravelEntry::GetIndexBrowser((CTravelEntry *)this, a2, &v18) < 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_332c4427_26cb_11d0_b483_00c04fd90119,
           &v17);
    if ( v4 < 0 )
      goto LABEL_24;
    v5 = v17;
  }
  else
  {
    v5 = v18;
  }
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5->lpVtbl->QueryInterface)(
         v5,
         &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
         &v16);
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 9) != 2 || *((_DWORD *)this + 12) )
    {
      v8 = CloneHGlobal(this[8]);
      v9 = v8;
      if ( !v8 )
      {
        v4 = -2147024882;
        goto LABEL_23;
      }
      v4 = CreateStreamOnHGlobal(v8, 1, &ppstm);
      if ( v4 < 0 )
      {
        GlobalFree(v9);
        goto LABEL_23;
      }
      v10 = 0LL;
      v11 = *((_DWORD *)this + 9) == 2;
      v15 = 0LL;
      if ( v11 )
      {
        v12 = BindCtx_CreateWithObjectParam(L"Internal Navigation", 0LL, (LPBC *)&v15);
        v10 = v15;
        v4 = v12;
      }
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, CThreadBindCtx *))(*(_QWORD *)v16 + 32LL))(v16, ppstm, v10);
      SafeRelease<IBindCtx>(&v15);
      v7 = ppstm;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, CThreadBindCtx **))v16)(
             v16,
             &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
             &v15) < 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, *((unsigned int *)this + 19));
        goto LABEL_23;
      }
      v6 = (*(__int64 (__fastcall **)(CThreadBindCtx *, HGLOBAL, _QWORD))(*(_QWORD *)v15 + 40LL))(
             v15,
             this[11],
             *((unsigned int *)this + 19));
      v7 = (LPSTREAM)v15;
      v4 = v6;
    }
    ((void (__fastcall *)(LPSTREAM))v7->lpVtbl->Release)(v7);
LABEL_23:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_24:
  SafeRelease<IUnknown>((CRecycleBinManager **)&v18);
  v13 = v17;
  v17 = 0LL;
  if ( v13 )
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  return (unsigned int)v4;
}
