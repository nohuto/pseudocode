/*
 * XREFs of ?IsShareEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsShareEnabled(SystemSettings::Environment *this, bool *a2)
{
  int v4; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel", L"EnableShareSettings", 0, &v4) >= 0 )
    *(_BYTE *)this = v4 != 0;
  return 0LL;
}
