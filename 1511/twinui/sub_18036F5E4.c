/*
 * XREFs of sub_18036F5E4 @ 0x18036F5E4
 * Callers:
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036ED58 @ 0x18036ED58 (sub_18036ED58.c)
 *     sub_1803707F4 @ 0x1803707F4 (sub_1803707F4.c)
 *     sub_180370DA8 @ 0x180370DA8 (sub_180370DA8.c)
 *     sub_180370F70 @ 0x180370F70 (sub_180370F70.c)
 *     sub_180371A0C @ 0x180371A0C (sub_180371A0C.c)
 *     sub_180372EE4 @ 0x180372EE4 (sub_180372EE4.c)
 *     sub_1803733D8 @ 0x1803733D8 (sub_1803733D8.c)
 */

__int64 __fastcall sub_18036F5E4(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  int v8; // ebp
  __int64 v9; // rdx
  int v10; // r15d
  int v11; // r12d
  int v12; // eax
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  sub_18036ED58(a1);
  v15 = 0LL;
  sub_180008184(&v15);
  v4 = 0;
  v14 = 0;
  if ( (int)sub_1803707F4(a1, &v15) >= 0 )
  {
    sub_180372EE4(v15, &v14);
    v4 = v14;
  }
  v6 = *(_QWORD *)(a1 + 72);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v5, &stru_180659E60, *(const wchar_t **)(a1 + 72));
  v7 = sub_180370F70(v5, v6, 0LL, a1 + 80);
  v8 = v7;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AEC0, v7);
  if ( v8 >= 0 )
  {
    v8 = sub_180370DA8(a1, *(_QWORD *)(a1 + 80), v4);
    if ( v8 >= 0 )
    {
      if ( v15 )
      {
        LOBYTE(v9) = 1;
        v8 = sub_180371A0C(a1, v9, 0LL);
        if ( !byte_180761D58 || a2 )
        {
          v10 = 0;
          if ( a2 )
            v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
          v11 = SHCORE_130(53LL);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 216LL))(a1, v15, a2);
            if ( v8 >= 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a1 + 112) + 4LL) = v10;
              v12 = SHCORE_130(53LL);
              *(_DWORD *)(*(_QWORD *)(a1 + 112) + 36LL) = v12;
              if ( v11 != v12 )
                sub_1803733D8(4LL);
            }
          }
        }
      }
    }
  }
  sub_18036ED58(a1);
  sub_180008184(&v15);
  return (unsigned int)v8;
}
