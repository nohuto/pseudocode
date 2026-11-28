/*
 * XREFs of sub_180337D8C @ 0x180337D8C
 * Callers:
 *     sub_180337740 @ 0x180337740 (sub_180337740.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180337C00 @ 0x180337C00 (sub_180337C00.c)
 *     sub_180337C7C @ 0x180337C7C (sub_180337C7C.c)
 *     sub_180338240 @ 0x180338240 (sub_180338240.c)
 *     sub_18033846C @ 0x18033846C (sub_18033846C.c)
 */

char __fastcall sub_180337D8C(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned __int16 v4; // cx
  int v5; // r12d
  int v7; // eax
  int v8; // ecx
  int v9; // r15d
  int v10; // ecx
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned int Width; // eax
  bool v15; // zf
  unsigned int v16; // esi
  int v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-30h]
  int v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+4Ch] [rbp-24h]
  int v23; // [rsp+50h] [rbp-20h]
  int v24; // [rsp+54h] [rbp-1Ch]
  int v25; // [rsp+58h] [rbp-18h]
  int v26; // [rsp+5Ch] [rbp-14h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  unsigned int v28; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C4h] [rbp+54h]
  __int64 v31; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 1;
  v4 = *(_WORD *)(a2 + 32);
  v5 = 0;
  LOBYTE(v7) = v4 - 33;
  if ( (unsigned __int16)(v4 - 33) <= 1u )
  {
    if ( *(_DWORD *)(a2 + 20) )
    {
      if ( *(_DWORD *)(a2 + 20) == 1 )
      {
        v28 = -1;
        LOBYTE(v5) = (v4 == 34) != DirectUI::Element::IsRTL((DirectUI::Element *)a1);
        LOBYTE(v7) = sub_180337C7C(a1, v5, (int *)&v28);
        if ( v28 != -1 )
          LOBYTE(v7) = sub_18033846C(a1, v28);
      }
    }
    else
    {
      sub_180337C00(a1, &v29);
      Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
      v15 = *(_WORD *)(a2 + 32) == 33;
      v28 = Width;
      if ( v15 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 320LL))(*(_QWORD *)(a1 + 200))
        || *(_WORD *)(a2 + 32) == 34
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 320LL))(*(_QWORD *)(a1 + 200)) == 1 )
      {
        v16 = 2 * v29 - v30;
      }
      else
      {
        v16 = v30;
      }
      LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 208) + 184LL))(
                     *(_QWORD *)(a1 + 208),
                     v16,
                     0LL,
                     &v28);
    }
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 20) )
      return v7;
    if ( (*(_BYTE *)(a2 + 24) & 3) != 0 )
    {
      v8 = v4 - 37;
      if ( v8 )
      {
        if ( v8 != 2 )
          return v7;
        LOBYTE(v7) = -DirectUI::Element::IsRTL((DirectUI::Element *)a1);
        v9 = 6 - ((_BYTE)v7 != 0);
      }
      else
      {
        LOBYTE(v7) = -DirectUI::Element::IsRTL((DirectUI::Element *)a1);
        v9 = ((_BYTE)v7 != 0) + 5;
      }
    }
    else
    {
      v10 = v4 - 35;
      if ( v10 )
      {
        if ( v10 != 1 )
          return v7;
        v9 = 7;
      }
      else
      {
        v9 = 8;
      }
    }
    v29 = 2;
    v28 = -1;
    if ( v9 < 5 )
      return v7;
    if ( v9 <= 7 )
    {
      v29 = 0;
    }
    else if ( v9 == 8 )
    {
      v29 = 1;
LABEL_20:
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 200) + 40LL))(
             *(_QWORD *)(a1 + 200),
             v3,
             &v28);
LABEL_26:
      if ( v7 >= 0 )
      {
        v7 = sub_18033846C(a1, v28);
        if ( v7 >= 0 )
        {
          v13 = v29;
          *(_BYTE *)(a2 + 8) = 1;
          LOBYTE(v7) = sub_180338240(a1, v13, *(unsigned int *)(a1 + 240));
        }
      }
      return v7;
    }
    if ( v9 > 6 )
    {
      if ( v9 > 8 )
        return v7;
      v3 = 0;
      goto LABEL_20;
    }
    v11 = *(_DWORD *)(a1 + 240);
    if ( v11 == -1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 200) + 208LL))(*(_QWORD *)(a1 + 200), &v31);
    }
    else
    {
      v23 = -1;
      v24 = -1;
      v12 = *(_QWORD *)(a1 + 200);
      v22 = 1;
      v26 = 1;
      v18 = 0;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0;
      v25 = 0;
      v27 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
        v12,
        v11,
        0LL,
        &v18,
        0LL,
        0LL);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, _QWORD, __int64 *))(**(_QWORD **)(a1 + 200) + 200LL))(
             *(_QWORD *)(a1 + 200),
             v19,
             v9 == 5,
             0LL,
             &v31);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 200) + 56LL))(
             *(_QWORD *)(a1 + 200),
             v31,
             0LL,
             &v28);
      goto LABEL_26;
    }
  }
  return v7;
}
