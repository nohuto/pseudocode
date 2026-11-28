/*
 * XREFs of sub_18054ADD0 @ 0x18054ADD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

int __fastcall sub_18054ADD0(__int64 a1, IStream *a2)
{
  unsigned __int64 v2; // rax
  ULONG v5; // ebx
  int result; // eax
  const void *v7; // rax
  int pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    v2 = *(unsigned int *)v2;
  pv = v2;
  v5 = 24 * v2;
  if ( 24 * v2 > 0xFFFFFFFF )
    return -2147024362;
  result = IStream_Write(a2, &pv, 4u);
  if ( result >= 0 )
  {
    if ( pv )
    {
      v7 = (const void *)sub_180144320(*(_QWORD *)(a1 + 16), 0);
      return IStream_Write(a2, v7, v5);
    }
  }
  return result;
}
