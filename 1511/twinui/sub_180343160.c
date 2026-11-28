/*
 * XREFs of sub_180343160 @ 0x180343160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 *     sub_18034765C @ 0x18034765C (sub_18034765C.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180343160(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  bool v12; // zf

  if ( *(_DWORD *)(a2 + 16) == 1 && *(_DWORD *)(a2 + 12) == 1 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
    v5 = sub_18030A118(v4);
    v7 = v5;
    if ( v5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5)
        && *(_DWORD *)(a2 + 20) == 3
        && *(_DWORD *)(a1 + 256) == -1
        && (unsigned __int16)(*(_WORD *)(a2 + 32) - 37) <= 3u
        && (*(_BYTE *)(a2 + 24) & 0xC) != 0
        && (*(_BYTE *)(a2 + 24) & 0x30) != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 136LL))(*(_QWORD *)(a1 + 24));
        sub_180346EE8(a1, a2);
        return 0LL;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7)
        && *(_DWORD *)(a2 + 20) == 3
        && *(_DWORD *)(a1 + 256) == -1
        && (*(_BYTE *)(a2 + 24) & 0xC) != 0
        && (*(_BYTE *)(a2 + 24) & 0x30) != 0 )
      {
        if ( *(_BYTE *)(a1 + 444) )
          return 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 264LL))(*(_QWORD *)(a1 + 24), 0LL);
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
        if ( (int)GsDriverEntry_0(a1 + 592, v8) >= 0 )
        {
          LOBYTE(v9) = 1;
          sub_1803477B4(a1, *(_QWORD *)(a1 + 600), v9);
        }
        *(_WORD *)(a1 + 444) = 1;
        v10 = 20026LL;
LABEL_28:
        sub_18034765C(a1, v10);
        return 0LL;
      }
    }
    if ( *(_DWORD *)(a2 + 20) == 4
      && ((*(_BYTE *)(a2 + 24) & 0xC) == 0 || (*(_BYTE *)(a2 + 24) & 0x30) == 0)
      && *(_BYTE *)(a1 + 444) )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 264LL))(*(_QWORD *)(a1 + 24), v6);
      v11 = *(_QWORD *)(a1 + 600);
      if ( v11 )
      {
        sub_1803477B4(a1, v11, 0LL);
        sub_1801489A4(a1 + 592);
      }
      v12 = *(_BYTE *)(a1 + 445) == 0;
      *(_BYTE *)(a1 + 444) = 0;
      if ( !v12 )
      {
        *(_BYTE *)(a1 + 445) = 0;
        v10 = 20028LL;
        goto LABEL_28;
      }
    }
  }
  return 0LL;
}
