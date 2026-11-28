/*
 * XREFs of ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EC2B4
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EBD30 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EC040 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1800EC36C (-_ReadOS2Table@CTTFProps@@AEAAJXZ.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800EC318 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall CTTFProps::_TTFGetTableData(CTTFProps *this, unsigned int a2, int a3, unsigned int a4, void *a5)
{
  unsigned int v5; // eax
  unsigned int v7; // r9d
  unsigned int v8; // ebx
  const void *v9; // rdx

  v5 = a2 + a3;
  v7 = -1;
  if ( a2 + a3 >= a2 )
    v7 = a2 + a3;
  v8 = v5 < a2 ? 0x80070216 : 0;
  if ( v5 >= a2 )
  {
    v9 = CTTFProps::_TTFGetSfntFragment(this, v7, a4);
    v8 = v9 == 0LL ? 0x80004005 : 0;
    if ( v9 )
      memcpy_0(a5, v9, a4);
  }
  return v8;
}
