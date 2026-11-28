/*
 * XREFs of ?GetAt@CVersionPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180360DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVersionPropertyStore::GetAt(
        CVersionPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 < 0xB )
  {
    _mm_lfence();
    *a3 = *(struct _tagpropertykey *)*((_QWORD *)&off_1805038C0 + 3 * a2);
    return 0LL;
  }
  return result;
}
