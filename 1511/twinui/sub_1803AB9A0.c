/*
 * XREFs of sub_1803AB9A0 @ 0x1803AB9A0
 * Callers:
 *     sub_18039DD00 @ 0x18039DD00 (sub_18039DD00.c)
 *     sub_1803A2410 @ 0x1803A2410 (sub_1803A2410.c)
 *     sub_1803A9AA4 @ 0x1803A9AA4 (sub_1803A9AA4.c)
 *     sub_1803A9C28 @ 0x1803A9C28 (sub_1803A9C28.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803ABD1C @ 0x1803ABD1C (sub_1803ABD1C.c)
 *     sub_1803ABDAC @ 0x1803ABDAC (sub_1803ABDAC.c)
 *     sub_1803ABE3C @ 0x1803ABE3C (sub_1803ABE3C.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803B3598 @ 0x1803B3598 (sub_1803B3598.c)
 *     sub_1803B3CA8 @ 0x1803B3CA8 (sub_1803B3CA8.c)
 *     sub_1803B43FC @ 0x1803B43FC (sub_1803B43FC.c)
 *     sub_1803B46A8 @ 0x1803B46A8 (sub_1803B46A8.c)
 *     sub_1803B4EB4 @ 0x1803B4EB4 (sub_1803B4EB4.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 *     sub_1803B64C0 @ 0x1803B64C0 (sub_1803B64C0.c)
 *     sub_1803B988C @ 0x1803B988C (sub_1803B988C.c)
 *     sub_1803BA010 @ 0x1803BA010 (sub_1803BA010.c)
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 *     sub_1805CA898 @ 0x1805CA898 (sub_1805CA898.c)
 */

__int64 __fastcall sub_1803AB9A0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, int a5, __int64 a6, char a7)
{
  int v11; // ebx
  char v12; // r13
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r9d
  bool v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-30h]
  char v23; // [rsp+90h] [rbp+40h]
  int v24; // [rsp+98h] [rbp+48h] BYREF

  *(_DWORD *)(a1 + 260) = a4[4];
  v23 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v24);
  v12 = 1;
  if ( v11 >= 0 )
  {
    v13 = v24;
    *(_OWORD *)(a1 + 192) = *(_OWORD *)(a3 + 8);
    *(_DWORD *)(a1 + 208) = sub_180398428(a4[4], v13, a4[6], 0, v22);
    v11 = sub_1803AC1BC(a1, a1 + 192);
    if ( v11 >= 0 )
    {
      v11 = sub_1803ABDAC(a1, (unsigned int)a4[4]);
      if ( v11 >= 0 )
      {
        *(_OWORD *)(a1 + 212) = *(_OWORD *)(a3 + 96);
        *(_DWORD *)(a1 + 228) = *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 8);
        *(_OWORD *)(a1 + 232) = *(_OWORD *)(a3 + 112);
        *(_DWORD *)(a1 + 248) = *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 8);
        v11 = sub_1803C1690((int)a1 + 352, a1, a2, (_DWORD)a4, a1 + 212, a1 + 232, (__int64)sub_1803ABFE0);
        if ( v11 >= 0 )
        {
          v11 = DirectUI::Element::SetForegroundColor((DirectUI::Element *)a1, a4[9]);
          if ( v11 >= 0 )
          {
            v14 = *(_QWORD *)(a1 + 336);
            if ( v14 && !*(_QWORD *)(v14 + 8) && (unsigned __int8)sub_1803B43FC(a2) )
            {
              v11 = sub_1803B3598(*(_QWORD *)(a1 + 336), a1);
              v23 = 1;
            }
            if ( v11 >= 0 )
            {
              v15 = *(_QWORD *)(a1 + 336);
              if ( v15 )
                v11 = sub_1803B3CA8(v15, a2, a3, (_DWORD)a4, 0, a6);
              if ( v11 >= 0 )
              {
                v16 = a5;
                *(_DWORD *)(a1 + 256) = *(_DWORD *)(a1 + 252);
                v11 = sub_1803ABE3C((int)a1 + 252, a2, (_DWORD)a4, v16, a1 + 252);
              }
            }
          }
        }
      }
    }
  }
  v17 = a4[5] == 3 && a4[4] == 2;
  if ( v11 >= 0 )
  {
    if ( !v17 && !*(_QWORD *)(a1 + 312) && (unsigned __int8)sub_1803B64C0(a2, *(unsigned int *)(a1 + 252)) )
    {
      v11 = sub_1803B46A8(a1 + 312, a1);
      v23 = 1;
    }
    if ( v11 >= 0 )
    {
      if ( !v17 )
      {
        v18 = *(_QWORD *)(a1 + 312);
        v11 = 0;
        if ( v18 )
          v11 = sub_1803B4FEC(v18, a2, a3, (_DWORD)a4, 0, 0LL);
        v19 = *(_QWORD *)(a1 + 312);
        if ( v19 )
          sub_1803B4EB4(v19, *(unsigned int *)(a1 + 268));
      }
      if ( v11 >= 0 )
      {
        if ( !*(_QWORD *)(a1 + 320) && ((*(_DWORD *)(a1 + 252) - 4) & 0xFFFFFFFD) == 0 )
        {
          v11 = sub_1803B988C(a1 + 320, *(unsigned int *)(a1 + 260), a1);
          v23 = 1;
        }
        if ( v11 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 320) )
          {
            v20 = *(_QWORD *)(a1 + 336);
            if ( !v20 || !*(_BYTE *)(v20 + 1) )
              v12 = 0;
            v11 = sub_1803BA010((int)a1 + 320, a2, a3, (_DWORD)a4, *(_DWORD *)(a1 + 252), v12);
          }
          if ( v11 >= 0 )
          {
            if ( v23 )
            {
              DirectUI::Element::SortChildren(
                (DirectUI::Element *)a1,
                (int (*)(const void *, const void *))sub_1803ABFE0);
              sub_1805CA898(a1);
            }
            if ( !a7 )
              return (unsigned int)sub_1803ABD1C(a1);
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
