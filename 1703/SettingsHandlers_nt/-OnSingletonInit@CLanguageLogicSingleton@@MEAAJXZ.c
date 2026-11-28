/*
 * XREFs of ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180111EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x180167528 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x18023FB94 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CLanguageLogicSingleton::OnSingletonInit(CLanguageLogicSingleton *this)
{
  BOOL v2; // eax
  int (*v3)(void *); // rcx
  int Instance; // ebx
  unsigned __int16 **v5; // r8
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = SHTestTokenMembership(0LL, 0x222u);
  *((_BYTE *)this + 296) = v2;
  if ( v2 || (Instance = CDataDeployment::CreateInstance((struct CDataDeployment **)this + 22), Instance >= 0) )
  {
    Instance = CLanguageDescriptionLogic::CreateInstance(
                 v3,
                 *((struct CDataDeployment *const *)this + 22),
                 (struct CLanguageDescriptionLogic **)this + 21);
    if ( Instance >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
      *((_QWORD *)this + 28) = -1LL;
      *((_QWORD *)this + 29) = -1LL;
      Instance = SystemSettings::DataModel::GetResourceStringById(
                   (SystemSettings::DataModel *)L"SystemSettings_Language_Description_SecondOrLaterPrimary",
                   (STRSAFE_LPWSTR *)this + 27,
                   v5);
      if ( Instance >= 0 )
      {
        v7 = 1;
        LUAIsUserUACAdmin(&v7);
        *((_BYTE *)this + 297) = v7 == 1;
      }
    }
  }
  *((_DWORD *)this + 73) = 0;
  return (unsigned int)Instance;
}
