/*
 * XREFs of ?SetValue@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015BC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::SetValue(
        SystemSettings::Personalization::ColorSetting_FromBackgroundImage *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 96LL))(
               a2,
               &v4);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 46) = v4;
  }
  return result;
}
