/*
 * XREFs of sub_1805303C0 @ 0x1805303C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052EF18 @ 0x18052EF18 (sub_18052EF18.c)
 *     sub_18052F430 @ 0x18052F430 (sub_18052F430.c)
 *     sub_18052F4C0 @ 0x18052F4C0 (sub_18052F4C0.c)
 *     sub_18052F9F0 @ 0x18052F9F0 (sub_18052F9F0.c)
 *     sub_1805337FC @ 0x1805337FC (sub_1805337FC.c)
 */

void __fastcall sub_1805303C0(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  HWND v7; // rcx
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdx
  char v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r14
  _QWORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 pvAttribute; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = a3;
  if ( *(_BYTE *)(a1 + 255) )
    return;
  v5 = a1 - 16;
  pvAttribute = a1 - 16;
  sub_180007414(&pvAttribute);
  sub_18052F4C0(v15, &pvAttribute, &v18);
  if ( !*(_QWORD *)(a1 + 88) && (a2 & 2) != 0 )
    a2 = a2 & 0xF9 | 4;
  if ( (a2 & 1) != 0 )
  {
    v7 = *(HWND *)(a1 + 128);
    LODWORD(pvAttribute) = 1;
    DwmSetWindowAttribute(v7, 0xDu, &pvAttribute, 4u);
    *(_DWORD *)(a1 + 124) = -1;
    *(_BYTE *)(a1 + 254) = 0;
    sub_180008184((__int64 *)(a1 + 80));
    sub_180008184((__int64 *)(a1 + 88));
    sub_18012DECC((volatile signed __int32 **)(a1 + 48));
  }
  else
  {
    if ( (a2 & 2) != 0 )
    {
      *(_BYTE *)(a1 + 255) = 1;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 160LL))(*(_QWORD *)(a1 + 80));
      v8 = *(_QWORD *)(a1 + 88);
      v9 = sub_1801408E4(&v16, v15);
      v12 = sub_18052EF18(v8, v10, v11, v9);
    }
    else
    {
      if ( (a2 & 4) == 0 )
      {
        if ( IsWindowVisible(*(HWND *)(a1 + 128)) )
        {
          sub_1805337FC(v5, 0LL);
          ShowWindow(*(HWND *)(a1 + 128), 0);
          v14 = *(_QWORD *)(a1 + 72);
          if ( v14 )
          {
            LOBYTE(v13) = 1;
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v14 + 56LL))(*(_QWORD *)(a1 + 72), v13);
          }
          if ( *(_BYTE *)(a1 + 248) && (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180659650);
        }
        goto LABEL_19;
      }
      v12 = sub_18052F430(v6, v15);
    }
    if ( v12 < 0 )
      sub_18052F9F0(v15);
  }
LABEL_19:
  if ( v15[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
