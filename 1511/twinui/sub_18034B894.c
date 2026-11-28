/*
 * XREFs of sub_18034B894 @ 0x18034B894
 * Callers:
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_180348754 @ 0x180348754 (sub_180348754.c)
 *     sub_180348BD0 @ 0x180348BD0 (sub_180348BD0.c)
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 *     sub_18034A910 @ 0x18034A910 (sub_18034A910.c)
 *     sub_18034A9E8 @ 0x18034A9E8 (sub_18034A9E8.c)
 */

__int64 __fastcall sub_18034B894(__int64 a1)
{
  unsigned int *v2; // rbx
  int v3; // eax
  unsigned int v4; // edx
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // r9
  _QWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  void **v11; // rcx
  __int64 v12; // r15
  _QWORD *v13; // r14
  int v14; // ecx
  _QWORD *v15; // rax
  unsigned int v16; // ebx
  unsigned int v18; // [rsp+30h] [rbp-50h] BYREF
  void *v19[2]; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v20[6]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-20h] BYREF
  int v22; // [rsp+C0h] [rbp+40h] BYREF
  void *v23; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v24; // [rsp+D0h] [rbp+50h] BYREF

  v22 = 0;
  v24 = 0;
  if ( *(_DWORD *)(a1 + 24) == 1 )
    DirectUI::Element::StartDefer(*(DirectUI::Element **)(a1 + 16), &v24);
  v2 = (unsigned int *)(a1 + 96);
  v22 = sub_1802D55A0((__int64)v20, *(_DWORD *)(a1 + 96), 0);
  if ( v22 >= 0 )
  {
    v3 = 0;
    v4 = v18 & 0x80000000;
    v19[0] = 0LL;
    v18 &= 0x80000000;
    v19[1] = 0LL;
    if ( *v2 <= 0xFFFFFFF )
    {
      if ( *v2 > 2 )
      {
        v3 = sub_18034A868(&v18, *v2);
        v4 = v18;
      }
      v22 = v3;
      if ( v3 >= 0 )
      {
        v21[0] = a1;
        v21[1] = &v22;
        v21[2] = v20;
        v21[3] = &v18;
        sub_180348754(a1 + 96, (__int64)v21);
        if ( v22 >= 0 && (v20[0] & 0xFFFFFFF) != 0 )
        {
          v6 = *(_BYTE *)(a1 + 204);
          LOBYTE(v5) = 1;
          ChangeCurrentAnimationScenario(v5, &unk_1806BA910);
          v8 = (_QWORD *)(a1 + 32);
          v9 = (v6 & 1) != 0
             ? sub_18034A9E8(v8, (__int64)v20, (__int64)&v18, v7, (__int64)&v23)
             : sub_18034A910(v8, (__int64)v20, (__int64)&v18, v7, (__int64)&v23);
          v22 = v9;
          ChangeCurrentAnimationScenario(0LL, &unk_1806BA910);
          if ( v22 >= 0 )
            sub_1802EDD78((__int64 *)(a1 + 176), (__int64)&v23);
        }
        v4 = v18;
        v10 = 0LL;
        if ( (v18 & 0xFFFFFFF) != 0 )
        {
          do
          {
            v11 = v19;
            if ( (v4 & 0x10000000) != 0 )
              v11 = (void **)v19[0];
            v12 = 0LL;
            v13 = v11[v10];
            v23 = v13;
            v14 = *(_DWORD *)v13;
            if ( (*(_DWORD *)v13 & 0xFFFFFFF) != 0 )
            {
              do
              {
                if ( (v14 & 0x10000000) != 0 )
                  v15 = (_QWORD *)v13[1];
                else
                  v15 = v13 + 1;
                sub_1800566C0((void *)v15[v12]);
                v14 = *(_DWORD *)v13;
                v12 = (unsigned int)(v12 + 1);
              }
              while ( (unsigned int)v12 < (*(_DWORD *)v13 & 0xFFFFFFFu) );
            }
            sub_180348BD0(&v23);
            v4 = v18;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < (v18 & 0xFFFFFFF) );
        }
        if ( v22 >= 0 && (*(_DWORD *)(a1 + 120) & 0xFFFFFFF) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 272) + 24LL))(*(_QWORD *)(a1 + 272), a1 + 120);
          v4 = v18;
        }
      }
    }
    else
    {
      v22 = -2147024809;
    }
    if ( (v4 & 0x10000000) != 0 && v19[0] )
      sub_1800566C0(v19[0]);
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
    DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 16), v24);
  v16 = v22;
  sub_1802D5774((__int64)v20);
  return v16;
}
