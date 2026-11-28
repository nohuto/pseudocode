/*
 * XREFs of ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18036E1D0
 * Callers:
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18011AAE0 (-GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18036E190 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetSizeMax(
        const struct _ITEMIDLIST_RELATIVE **this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // ebx
  unsigned int *v5; // rdx
  int v6; // eax
  unsigned int v7; // r11d
  union _ULARGE_INTEGER v9; // [rsp+30h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)this, &v9);
  if ( SizeMax >= 0 )
  {
    ILGetSizeAndDepth(this[14], 0LL);
    v6 = ILGetSizeAndDepth(this[15], v5);
    a2->QuadPart = v7 + 4LL + (unsigned int)(v6 + 2) + v9.QuadPart;
  }
  return (unsigned int)SizeMax;
}
