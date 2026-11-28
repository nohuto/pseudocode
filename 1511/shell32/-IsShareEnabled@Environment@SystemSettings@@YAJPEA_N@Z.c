/*
 * XREFs of ?IsShareEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18001B660
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall SystemSettings::Environment::IsShareEnabled(
        SystemSettings::Environment *this,
        bool *a2,
        __int64 a3,
        int a4)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              -2147483647,
              (unsigned int)L"Control Panel",
              (unsigned int)L"EnableShareSettings",
              a4,
              (__int64)&v6) >= 0 )
    *(_BYTE *)this = v6 != 0;
  return 0LL;
}
