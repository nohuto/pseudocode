/*
 * XREFs of sub_1803D191C @ 0x1803D191C
 * Callers:
 *     sub_1803D19F4 @ 0x1803D19F4 (sub_1803D19F4.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180215B8C @ 0x180215B8C (sub_180215B8C.c)
 *     sub_18021643C @ 0x18021643C (sub_18021643C.c)
 *     sub_1803D1ACC @ 0x1803D1ACC (sub_1803D1ACC.c)
 *     sub_1803D1BB0 @ 0x1803D1BB0 (sub_1803D1BB0.c)
 *     sub_1803D1CD8 @ 0x1803D1CD8 (sub_1803D1CD8.c)
 */

__int64 __fastcall sub_1803D191C(__int64 a1)
{
  __int64 *v1; // r14
  int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 24);
  v5 = 1;
  v3 = sub_180215B8C((__int64 *)(a1 + 24), (_QWORD *)a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1803D1CD8(a1);
    if ( v3 >= 0 )
    {
      v3 = sub_1803D1BB0(a1);
      if ( v3 >= 0 )
      {
        v3 = sub_1803D1ACC(a1);
        if ( v3 >= 0 )
        {
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065AD60);
          v3 = sub_18021643C(*v1);
          if ( v3 >= 0 )
            *(_BYTE *)(a1 + 32) = *(_DWORD *)(*v1 + 40) == 0;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180658B00);
        }
      }
    }
  }
  return (unsigned int)v3;
}
