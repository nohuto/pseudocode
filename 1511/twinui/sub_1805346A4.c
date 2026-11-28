/*
 * XREFs of sub_1805346A4 @ 0x1805346A4
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805346A4(UINT32 a1)
{
  BOOL v1; // eax
  char v2; // cl
  POINTER_INPUT_TYPE pointerType; // [rsp+38h] [rbp+10h] BYREF

  v1 = GetPointerType(a1, &pointerType);
  v2 = 0;
  if ( v1 )
    return pointerType == 2;
  return v2;
}
