/*
 * XREFs of sub_1802D1408 @ 0x1802D1408
 * Callers:
 *     sub_1802D0FCC @ 0x1802D0FCC (sub_1802D0FCC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CF8A4 @ 0x1802CF8A4 (sub_1802CF8A4.c)
 *     sub_1802D0358 @ 0x1802D0358 (sub_1802D0358.c)
 *     sub_1802D1234 @ 0x1802D1234 (sub_1802D1234.c)
 *     sub_1802D13AC @ 0x1802D13AC (sub_1802D13AC.c)
 */

__int64 __fastcall sub_1802D1408(__int64 a1, unsigned __int64 a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // esi
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  *a4 = 0;
  v16 = 0LL;
  v8 = sub_1802D1234(a1);
  if ( v8 >= 0 )
  {
    v9 = sub_1802CF8A4(&v17);
    v10 = *v9;
    *v9 = 0LL;
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
      v12 = *(_QWORD *)(a1 + 104);
      sub_180008184(&v16);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v12 + 40LL))(
             v12,
             v10,
             &unk_1806B6010,
             &v16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        if ( a2 )
        {
          while ( 1 )
          {
            v14 = sub_1802D13AC(a1, v13);
            if ( !*(_BYTE *)(v14 + 44) )
              *a4 = 1;
            v8 = sub_1802D0358(v14, v16);
            if ( v8 < 0 )
              break;
            if ( ++v13 >= a2 )
              goto LABEL_12;
          }
        }
        else
        {
LABEL_12:
          v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 144LL))(v16, a3);
          if ( v8 < 0 )
            v8 = -2147023786;
        }
      }
    }
    else
    {
      v8 = -2147024882;
    }
  }
  sub_180008184(&v16);
  return (unsigned int)v8;
}
