/*
 * XREFs of ?Load@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x180335770
 * Callers:
 *     ?Initialize@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x1803355D0 (-Initialize@CINIPropSetStg@@UEAAJPEBGK@Z.c)
 *     ?Save@CINIPropSetStg@@UEAAJPEBGH@Z @ 0x180335C00 (-Save@CINIPropSetStg@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Load(LPVOID *this, const unsigned __int16 *a2, int a3)
{
  __int64 *v3; // rsi
  HRESULT Instance; // ebx

  v3 = (__int64 *)(this + 7);
  if ( this[7] )
  {
    return (unsigned int)-2147286784;
  }
  else if ( *a2 )
  {
    if ( (a3 & 0x21000) != 0 )
    {
      return (unsigned int)-2147286785;
    }
    else
    {
      Instance = CoCreateInstance(&CLSID_PrivateProfile, 0LL, 1u, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, this + 7);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                     *v3,
                     a2,
                     0LL);
        if ( Instance < 0 )
        {
          SafeRelease<IUpdatableItemSet>(v3);
        }
        else
        {
          *((_DWORD *)this + 9) = a3;
          this[6] = StrDupW(a2);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)Instance;
}
