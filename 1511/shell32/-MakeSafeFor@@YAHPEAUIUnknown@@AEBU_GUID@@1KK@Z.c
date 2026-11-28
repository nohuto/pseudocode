/*
 * XREFs of ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x180539178
 * Callers:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180539318 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall MakeSafeFor(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3)
{
  unsigned int v4; // r14d
  int v5; // eax
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64); // rbx
  int v8; // esi
  int v10; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-28h] BYREF
  GUID v15; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_cb5bdc81_93c1_11cf_8f20_00805f2cd064,
         &v12) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, __int64))(*(_QWORD *)v12 + 32LL))(
           v12,
           &IID_IDispatch,
           1LL,
           1LL);
    v6 = v12;
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
LABEL_3:
    v8 = v5;
    v7(v6);
    LOBYTE(v4) = v8 == 0;
    return v4;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v13) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v10 >= 0
      && CoCreateInstance(
           &CLSID_StdComponentCategoriesMgr,
           0LL,
           1u,
           &GUID_0002e013_0000_0000_c000_000000000046,
           (LPVOID *)SecuritySet) >= 0 )
    {
      v15 = CATID_SafeForScripting;
      v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, GUID *, _DWORD, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(
             *(_QWORD *)SecuritySet,
             v14,
             1LL,
             &v15,
             0,
             0LL);
      v6 = *(_QWORD *)SecuritySet;
      v7 = *(void (__fastcall **)(__int64))(**(_QWORD **)SecuritySet + 16LL);
      goto LABEL_3;
    }
  }
  return 0LL;
}
