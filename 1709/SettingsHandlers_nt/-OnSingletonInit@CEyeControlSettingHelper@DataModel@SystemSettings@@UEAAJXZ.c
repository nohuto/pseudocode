/*
 * XREFs of ?OnSingletonInit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x18001E580
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v4; // r8
  const unsigned __int16 *v5; // rdx
  __int64 result; // rax
  int v8; // edx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 22);
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 21);
  v9 = 0;
  result = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v5, v4, a4, &v9);
  v8 = v9;
  if ( (_DWORD)result )
    v8 = 0;
  *((_BYTE *)this + 184) = v8 != 0;
  return result;
}
