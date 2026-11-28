/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800373E4
 * Callers:
 *     ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800383BC (-VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180037380 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800377B8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

int __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 *a2)
{
  int result; // eax
  const unsigned __int16 *v4; // r11
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = StringCchLengthW(a2, 0x3FFFFFFFuLL, &v5);
  if ( result >= 0 )
    return Common::StringBuilder::InsertChars(
             (int (***)(Common::StringBufferBuilder *__hidden, unsigned int))this,
             **((_DWORD **)this + 1),
             v4,
             v5);
  return result;
}
