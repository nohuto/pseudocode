/*
 * XREFs of sub_180281418 @ 0x180281418
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 *     sub_180280D3C @ 0x180280D3C (sub_180280D3C.c)
 */

void __fastcall sub_180281418(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  __int64 v7; // rdi
  _QWORD *v8; // r12
  __int64 v9; // r8
  HWND v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h] BYREF
  char v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+50h]

  v17 = a3;
  if ( !*(_BYTE *)(a1 + 144) && !*(_BYTE *)(a1 + 145) )
  {
    *(_BYTE *)(a1 + 145) = 1;
    *(_QWORD *)(a1 + 184) = a3;
    v15 = 0LL;
    if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v15) >= 0 )
    {
      v7 = v15;
      v12 = 0LL;
      sub_180008184(&v12);
      v8 = (_QWORD *)(a1 + 80);
      sub_180008184((__int64 *)(a1 + 80));
      LOBYTE(v9) = a4;
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, char *, __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             a1 + 16,
             v9,
             v17,
             &v16,
             a1 + 80,
             &v12) < 0
        || v16 )
      {
        *(_BYTE *)(a1 + 152) = 0;
        sub_180280D3C(a1);
      }
      else
      {
        if ( a4 )
        {
          *(_BYTE *)(a1 + 152) = 0;
          *(_BYTE *)(a1 + 150) = 0;
          sub_1801DE9AC(a1, 0);
        }
        v10 = *(HWND *)(a1 + 136);
        Point = *(tagPOINT *)(a1 + 184);
        ClientToScreen(v10, &Point);
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v8 + 24LL))(*v8, a2, Point);
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            sub_180006C98((__int64 *)(a1 + 80), &v12);
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v8 + 24LL))(*v8, a2, Point);
          }
          if ( v11 )
          {
            sub_180280D3C(a1);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, a1 + 16);
          }
        }
        else if ( v12 )
        {
          sub_180006C98((__int64 *)(a1 + 88), &v12);
          v14 = 0LL;
          sub_180008184(&v14);
          if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 88))(
                 *(_QWORD *)(a1 + 88),
                 &unk_1806B1410,
                 &v14) < 0
            || (*(int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v14 + 24LL))(v14, a2, Point) < 0 )
          {
            sub_180008184((__int64 *)(a1 + 88));
          }
          sub_180008184(&v14);
        }
      }
      sub_180008184(&v12);
    }
    sub_180008184(&v15);
  }
}
