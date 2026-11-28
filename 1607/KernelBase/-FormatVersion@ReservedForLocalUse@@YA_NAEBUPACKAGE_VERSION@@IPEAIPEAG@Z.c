/*
 * XREFs of ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800BA59C
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA82C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800BC3F4 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 */

bool __fastcall ReservedForLocalUse::FormatVersion(
        ReservedForLocalUse *this,
        const struct PACKAGE_VERSION *a2,
        _DWORD *a3,
        unsigned __int16 *a4)
{
  int v6; // edi
  int v8; // eax
  __int64 v9; // rdx
  bool result; // al
  unsigned int v11; // edi
  unsigned __int16 *v12; // rbx
  unsigned __int16 *v13; // rbx
  unsigned int v14; // edi
  unsigned __int16 *v15; // rbx
  unsigned __int16 *v16; // rbx
  unsigned int v17; // r8d
  unsigned __int16 *v18; // rbx
  unsigned __int16 *v19; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v21; // [rsp+48h] [rbp+10h] BYREF

  v6 = (int)a2;
  v8 = Common::UInt32::Encode(*((unsigned __int16 *)this + 3), a4, (unsigned int)a2, &v21);
  if ( v8 < 0 )
  {
    v9 = 311LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)v8);
    return 0;
  }
  v11 = v6 - v21;
  v12 = &a4[v21 - 1];
  *v12 = 46;
  v13 = v12 + 1;
  v8 = Common::UInt32::Encode(*((unsigned __int16 *)this + 2), v13, v11, &v21);
  if ( v8 < 0 )
  {
    v9 = 317LL;
    goto LABEL_3;
  }
  v14 = v11 - v21;
  v15 = &v13[v21 - 1];
  *v15 = 46;
  v16 = v15 + 1;
  v8 = Common::UInt32::Encode(*((unsigned __int16 *)this + 1), v16, v14, &v21);
  if ( v8 < 0 )
  {
    v9 = 323LL;
    goto LABEL_3;
  }
  v17 = v14 - v21;
  v18 = &v16[v21 - 1];
  *v18 = 46;
  v19 = v18 + 1;
  v8 = Common::UInt32::Encode(*(unsigned __int16 *)this, v19, v17, &v21);
  if ( v8 < 0 )
  {
    v9 = 329LL;
    goto LABEL_3;
  }
  result = 1;
  *a3 = v19 - a4 + v21 - 1;
  return result;
}
