/*
 * XREFs of ?GetAt@CBriefcasePropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1803DD1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcasePropertyStore::GetAt(
        CBriefcasePropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  if ( a2 >= 2 )
    return 2147942487LL;
  _mm_lfence();
  *a3 = *(struct _tagpropertykey *)(&off_1805D7900)[a2];
  return 0LL;
}
