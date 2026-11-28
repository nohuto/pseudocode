/*
 * XREFs of ?GetAt@CVersionPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18035F0E0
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
    *a3 = *(struct _tagpropertykey *)*((_QWORD *)&off_180502A30 + 3 * a2);
    return 0LL;
  }
  return result;
}
