/*
 * XREFs of ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800BA54C
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA76C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800BC050 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 */

bool __fastcall ReservedForLocalUse::FormatVersion(
        ReservedForLocalUse *this,
        const struct PACKAGE_VERSION *a2,
        _DWORD *a3,
        unsigned __int16 *a4)
{
  int v6; // edi
  bool result; // al
  unsigned int v9; // edi
  unsigned __int16 *v10; // rbx
  unsigned __int16 *v11; // rbx
  unsigned int v12; // edi
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rbx
  unsigned int v15; // r8d
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v17; // rbx
  unsigned int v18; // [rsp+48h] [rbp+10h] BYREF

  v6 = (int)a2;
  if ( (int)Common::UInt32::Encode(*((unsigned __int16 *)this + 3), a4, (unsigned int)a2, &v18) < 0 )
    return 0;
  v9 = v6 - v18;
  v10 = &a4[v18 - 1];
  *v10 = 46;
  v11 = v10 + 1;
  if ( (int)Common::UInt32::Encode(*((unsigned __int16 *)this + 2), v11, v9, &v18) < 0 )
    return 0;
  v12 = v9 - v18;
  v13 = &v11[v18 - 1];
  *v13 = 46;
  v14 = v13 + 1;
  if ( (int)Common::UInt32::Encode(*((unsigned __int16 *)this + 1), v14, v12, &v18) < 0 )
    return 0;
  v15 = v12 - v18;
  v16 = &v14[v18 - 1];
  *v16 = 46;
  v17 = v16 + 1;
  if ( (int)Common::UInt32::Encode(*(unsigned __int16 *)this, v17, v15, &v18) < 0 )
    return 0;
  result = 1;
  *a3 = v17 - a4 + v18 - 1;
  return result;
}
