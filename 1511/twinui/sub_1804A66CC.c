/*
 * XREFs of sub_1804A66CC @ 0x1804A66CC
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5544 @ 0x1802D5544 (sub_1802D5544.c)
 *     sub_180320884 @ 0x180320884 (sub_180320884.c)
 *     sub_1804A17D0 @ 0x1804A17D0 (sub_1804A17D0.c)
 *     sub_1804A2318 @ 0x1804A2318 (sub_1804A2318.c)
 *     sub_1804A3C94 @ 0x1804A3C94 (sub_1804A3C94.c)
 *     sub_1804A6908 @ 0x1804A6908 (sub_1804A6908.c)
 */

__int64 __fastcall sub_1804A66CC(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  unsigned int v6; // r14d
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  int v11; // [rsp+20h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_180320884(a1, &stru_18065AE80, a2);
  v4 = sub_1804A3C94(a1);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v5 = *(_QWORD *)(a1 + 168);
    sub_1800CA7D0(&v14);
    v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &stru_1805EF3B8,
           &stru_1805EED90,
           &v14);
    if ( v4 >= 0 )
    {
      v15[0] = 0LL;
      v4 = sub_1804A17D0(&v14, v15);
      if ( v4 >= 0 )
      {
        v6 = sub_1802D5544(a2);
        if ( *(_DWORD *)(a1 + 560) || *(_DWORD *)(a1 + 564) )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 24LL))(v15[0], v6, 0LL);
          if ( v4 >= 0 )
          {
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BD8(RegHandle, &stru_180659F80, v6);
            WinSqmIncrementDWORD(0LL, 10396LL, 1LL);
            WinSqmSetDWORD(0LL, 8871LL, v6);
          }
        }
        else
        {
          v4 = sub_1804A2318(v6, &v13, &v12, &v17, &v16);
          if ( v4 >= 0 )
          {
            v7 = v17;
            v8 = v12;
            v9 = v13;
            v11 = v16;
            *(_DWORD *)(a1 + 116) = v6;
            *(_BYTE *)(a1 + 56) = 1;
            v4 = sub_1804A6908(a1, v9, v8, v7, v11, 1);
            if ( v4 >= 0 )
              KillTimer(*(HWND *)(a1 + 32), 1uLL);
          }
        }
      }
      sub_180008184(v15);
    }
    sub_1800CA7D0(&v14);
  }
  return (unsigned int)v4;
}
