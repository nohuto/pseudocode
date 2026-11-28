/*
 * XREFs of ?c_str@locale@std@@QEBAPEBDXZ @ 0x180081808
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18008153C (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::locale::c_str(std::locale *this)
{
  __int64 v1; // rdx
  const char *result; // rax

  v1 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
    return (const char *)&unk_180110EBA;
  result = *(const char **)(v1 + 40);
  if ( !result )
    return (const char *)(v1 + 48);
  return result;
}
