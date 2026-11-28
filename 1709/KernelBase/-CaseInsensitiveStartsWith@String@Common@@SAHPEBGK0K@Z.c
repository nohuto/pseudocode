/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z @ 0x180044288
 * Callers:
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x18004622C (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800571BC (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180044A60 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 >= a4 )
    return (unsigned int)Common::String::CaseInsensitiveCompare(a1, a4, a3, a4) == 0;
  return v4;
}
