/*
 * XREFs of ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180020440
 * Callers:
 *     SHGetFolderTypeFromCanonicalName @ 0x180057EE0 (SHGetFolderTypeFromCanonicalName.c)
 *     ResetFileClassIcon @ 0x18042E158 (ResetFileClassIcon.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x180525C40 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 * Callees:
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x180020610 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CByteHashTable::EnumCallback(
        CByteHashTable *this,
        int (*a2)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *),
        void *a3)
{
  __int64 v3; // rsi
  int i; // r9d
  __int64 *v7; // rbx
  const unsigned __int8 *v8; // rbp
  unsigned int v9; // r12d
  const unsigned __int8 *v10; // r14
  unsigned int v11; // r13d
  int v12; // eax
  int v13; // [rsp+70h] [rbp+8h]

  v3 = 0LL;
  v13 = 0;
  for ( i = 1; (unsigned int)v3 < *((_DWORD *)this + 3); v13 = v3 )
  {
    if ( !i )
      break;
    v7 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * v3);
    if ( v7 )
    {
      do
      {
        v8 = (const unsigned __int8 *)v7 + *((unsigned int *)this + 7);
        v9 = *((_DWORD *)this + 6);
        v10 = (const unsigned __int8 *)v7 + *((unsigned int *)this + 8);
        v11 = *((_DWORD *)v7 + 2);
        if ( a2 == CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback )
          v12 = CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(v10, v11, v8, v9, a3);
        else
          v12 = ((__int64 (__fastcall *)(const unsigned __int8 *, _QWORD, const unsigned __int8 *, _QWORD, void *))a2)(
                  v10,
                  v11,
                  v8,
                  v9,
                  a3);
        v7 = (__int64 *)*v7;
        i = v12;
      }
      while ( v7 );
      LODWORD(v3) = v13;
    }
    v3 = (unsigned int)(v3 + 1);
  }
}
