/*
 * XREFs of sub_180245110 @ 0x180245110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023FBB0 @ 0x18023FBB0 (sub_18023FBB0.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C4C0 @ 0x18025C4C0 (sub_18025C4C0.c)
 */

__int64 __fastcall sub_180245110(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = sub_180246064(a1 - 96);
  if ( (int)result >= 0 )
  {
    v6 = 0;
    result = sub_18023FBB0(a1 + 16, &v6, 0LL);
    if ( (int)result >= 0 )
    {
      if ( !v6 || (result = sub_18025C4C0(*(_QWORD *)(a1 + 512), &v6, v5), (int)result >= 0) && (_BYTE)v6 )
        *a2 = 1;
    }
  }
  return result;
}
