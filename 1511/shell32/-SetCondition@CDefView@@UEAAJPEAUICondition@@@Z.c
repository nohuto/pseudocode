/*
 * XREFs of ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x1802AFA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::SetCondition(CDefView *this, struct ICondition *a2)
{
  int v4; // ebx
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 69) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
    v4 = CFilterCondition::s_CreateInstance(
           (__int64)&pvParam,
           (__int64)&pvParam,
           (__int64)&PKEY_Null,
           0,
           (__int64)a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 69) + 88LL))(*((_QWORD *)this + 69), v6);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v4;
}
