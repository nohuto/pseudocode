/*
 * XREFs of ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E890
 * Callers:
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180124340 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180122480 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x18012250C (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 *     ??0CLanguageDescriptionLogic@@AEAA@Q6AJPEAX@Z@Z @ 0x18013E7E0 (--0CLanguageDescriptionLogic@@AEAA@Q6AJPEAX@Z@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x180200A08 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x180241EFC (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::CreateInstance(
        int (*const a1)(void *),
        struct CDataDeployment *const a2,
        struct CLanguageDescriptionLogic **a3)
{
  CLanguageDescriptionLogic *v5; // rax
  int (*v6)(void *); // rdx
  CLanguageDescriptionLogic *v7; // rbx
  int v8; // edi
  CDisplayLanguageData *v9; // rcx
  int (*v11)(void *); // [rsp+30h] [rbp+8h] BYREF
  struct CDisplayLanguageData *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a1;
  *a3 = 0LL;
  v5 = (CLanguageDescriptionLogic *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (int (*)(void *))v5;
  if ( v5 )
    v7 = CLanguageDescriptionLogic::CLanguageDescriptionLogic(v5, v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = CDisplayLanguageData::CreateInstance(&v12, (int (*const)(void *))v6, v7, a2);
    if ( v8 < 0 )
    {
      CLanguageDescriptionLogic::`scalar deleting destructor'(v7);
    }
    else
    {
      LUAIsUserUACAdmin(&v11);
      *((_BYTE *)v7 + 89) = (_DWORD)v11 == 1;
      *((_BYTE *)v7 + 88) = SHTestTokenMembership(0LL, 0x222u);
      v9 = (CDisplayLanguageData *)*((_QWORD *)v7 + 1);
      *((_QWORD *)v7 + 1) = 0LL;
      if ( v9 )
        CDisplayLanguageData::`scalar deleting destructor'(v9);
      *((_QWORD *)v7 + 1) = v12;
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
