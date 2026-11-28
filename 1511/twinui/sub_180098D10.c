/*
 * XREFs of sub_180098D10 @ 0x180098D10
 * Callers:
 *     sub_1800B4B90 @ 0x1800B4B90 (sub_1800B4B90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B0B20 @ 0x1800B0B20 (sub_1800B0B20.c)
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180098D10(__int64 a1)
{
  LPVOID v2; // rdi
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64, __int64); // rdi
  DWORD dwProcessId; // [rsp+50h] [rbp+20h] BYREF
  __int64 v6; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  if ( !*(_DWORD *)(a1 + 100)
    && (int)sub_1800B1FF8(0LL, &v6) >= 0
    && GetWindowThreadProcessId(*(HWND *)(a1 + 64), &dwProcessId)
    && (_DWORD)v6 == dwProcessId )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv) >= 0 )
    {
      v6 = 0LL;
      v2 = ppv;
      sub_1800CA7D0(&v6);
      if ( (*(int (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
             v2,
             &unk_180600AF8,
             &unk_180600AF8,
             &v6) >= 0 )
      {
        v3 = *(_QWORD *)(a1 + 64);
        v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL);
        if ( (char *)v4 == (char *)sub_1800B0B20 )
          sub_1800B0B20(v6, v3);
        else
          v4(v6, v3);
      }
      sub_1800CA7D0(&v6);
    }
    sub_180008184((__int64 *)&ppv);
  }
}
