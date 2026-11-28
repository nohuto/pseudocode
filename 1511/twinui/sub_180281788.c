/*
 * XREFs of sub_180281788 @ 0x180281788
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F5E74 @ 0x1800F5E74 (sub_1800F5E74.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180280D3C @ 0x180280D3C (sub_180280D3C.c)
 */

void __fastcall sub_180281788(__int64 a1, unsigned int a2, tagPOINT a3)
{
  __int64 *v5; // r14
  HWND v6; // rcx
  bool v7; // al
  int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rdi
  HWND v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-18h] BYREF
  tagPOINT v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  tagPOINT v17; // [rsp+90h] [rbp+50h]
  __int64 v18; // [rsp+98h] [rbp+58h] BYREF

  v17 = a3;
  if ( *(_BYTE *)(a1 + 145) )
  {
    v5 = (__int64 *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v6 = *(HWND *)(a1 + 136);
      Point = a3;
      ClientToScreen(v6, &Point);
      if ( !*(_BYTE *)(a1 + 146) && sub_1800F5E74(a1) )
      {
        v7 = sub_1801319A4();
        v8 = v17.y - *(_DWORD *)(a1 + 188);
        if ( (v7 || !*(_BYTE *)(a1 + 151)) && v8 > 0 && v8 > *(_DWORD *)(a1 + 160) )
        {
          v9 = *v5;
          *(_BYTE *)(a1 + 146) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065ADB0);
          if ( *(_QWORD *)(a1 + 88) )
            sub_180008184((__int64 *)(a1 + 88));
          v13 = 0LL;
          if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v13) >= 0 )
          {
            v18 = 0LL;
            LODWORD(v16) = 0;
            v10 = v13;
            sub_180008184(&v18);
            if ( (*(int (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v10 + 40LL))(
                   v10,
                   a1 + 16,
                   &v18,
                   &v16) >= 0 )
            {
              sub_180006C98(v5, &v18);
              v11 = *(HWND *)(a1 + 136);
              v15 = *(tagPOINT *)(a1 + 184);
              ClientToScreen(v11, &v15);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v15,
                     a2,
                     Point)
                || (_DWORD)v16 )
              {
                sub_180280D3C(a1);
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, a1 + 16);
              }
            }
            sub_180008184(&v18);
          }
          sub_180008184(&v13);
        }
      }
      if ( *v5 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
          || (v12 = *(_QWORD *)(a1 + 88)) != 0
          && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)v12 + 40LL))(
               *(_QWORD *)(a1 + 88),
               a2,
               Point) )
        {
          sub_180280D3C(a1);
          v16 = 0LL;
          if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v16) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, a1 + 16);
          sub_180008184(&v16);
        }
      }
    }
  }
}
