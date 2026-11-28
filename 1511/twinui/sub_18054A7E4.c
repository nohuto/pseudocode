/*
 * XREFs of sub_18054A7E4 @ 0x18054A7E4
 * Callers:
 *     sub_18054AD30 @ 0x18054AD30 (sub_18054AD30.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E3C34 @ 0x1801E3C34 (sub_1801E3C34.c)
 *     sub_18054A948 @ 0x18054A948 (sub_18054A948.c)
 *     sub_18054AC60 @ 0x18054AC60 (sub_18054AC60.c)
 */

__int64 __fastcall sub_18054A7E4(IStream *pstm, LPVOID **a2)
{
  HRESULT v4; // ebx
  int v5; // edi
  LPVOID *v6; // rax
  unsigned int pv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID *v9; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-20h] BYREF

  v4 = IStream_Read(pstm, &pv, 4u);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v5 = 0;
    v4 = (unsigned int)sub_18054AC60(&v9, pv + 1) == 0 ? 0x8007000E : 0;
    if ( pv )
    {
      while ( v4 >= 0 )
      {
        v4 = IStream_Read(pstm, v10, 0x18u);
        if ( v4 >= 0 )
          v4 = sub_18054A948(&v9, v10);
        if ( ++v5 >= pv )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( v4 >= 0 )
      {
        v6 = v9;
        v9 = 0LL;
        *a2 = v6;
      }
    }
    sub_1801E3C34(&v9);
  }
  return (unsigned int)v4;
}
