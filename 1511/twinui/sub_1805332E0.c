/*
 * XREFs of sub_1805332E0 @ 0x1805332E0
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_18052FD38 @ 0x18052FD38 (sub_18052FD38.c)
 *     sub_180532BB8 @ 0x180532BB8 (sub_180532BB8.c)
 *     sub_18053319C @ 0x18053319C (sub_18053319C.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 *     sub_1805334C0 @ 0x1805334C0 (sub_1805334C0.c)
 */

__int64 __fastcall sub_1805332E0(__int64 a1, UINT32 a2, __int64 a3)
{
  __int64 result; // rax
  char v6; // si
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  tagRECT v9; // [rsp+20h] [rbp-29h] BYREF
  POINTER_INFO pointerInfo; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+77h]

  v11 = a3;
  result = *(unsigned int *)(a1 + 320);
  if ( (_DWORD)result && (_DWORD)result == a2 )
  {
    if ( *(_BYTE *)(a1 + 317) )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      if ( GetPointerInfo(a2, &pointerInfo)
        && (pointerInfo.ptHimetricLocation.x != *(_DWORD *)(a1 + 300)
         || pointerInfo.ptHimetricLocation.y != *(_DWORD *)(a1 + 304))
        && sub_1800DA6B4((_DWORD *)(a1 + 232), (_DWORD *)(a1 + 292)) )
      {
        *(_QWORD *)&v9.left = 0LL;
        *(_QWORD *)&v9.right = 0LL;
        *(_QWORD *)(a1 + 300) = __PAIR64__(v7, v8);
        sub_18052FD38((LONG *)(a1 + 308), &v9);
        if ( !sub_1800DA6B4(&v9, &pointerInfo.ptHimetricLocation) )
          *(_BYTE *)(a1 + 317) = 1;
      }
      a3 = v11;
    }
    if ( *(_BYTE *)(a1 + 317) )
    {
      if ( v6 || *(_DWORD *)(a1 + 284) != (_DWORD)a3 || (result = HIDWORD(v11), *(_DWORD *)(a1 + 288) != HIDWORD(v11)) )
      {
        *(_QWORD *)(a1 + 284) = a3;
        if ( v6 )
          result = sub_1805334C0(a1, a2, a3);
        else
          result = sub_180532BB8(a1, a2, a3);
        if ( (int)result < 0 )
          return sub_18053319C(a1, a2);
      }
    }
    else
    {
      return sub_18053342C(a1);
    }
  }
  return result;
}
