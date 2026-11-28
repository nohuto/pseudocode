/*
 * XREFs of sub_1805C76C0 @ 0x1805C76C0
 * Callers:
 *     sub_1805C7F80 @ 0x1805C7F80 (sub_1805C7F80.c)
 *     sub_1805C7FA0 @ 0x1805C7FA0 (sub_1805C7FA0.c)
 *     sub_1805C8000 @ 0x1805C8000 (sub_1805C8000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1805C76C0(void (__fastcall *a1)(__int64), unsigned int a2)
{
  LPVOID v4; // rdi
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  if ( CoInitialize(0LL) >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv) >= 0 )
    {
      v5 = 0LL;
      v4 = ppv;
      sub_180008184(&v5);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v4 + 40LL))(
             v4,
             a2,
             dword_1806DC308,
             &v5) >= 0 )
        a1(v5);
      sub_180008184(&v5);
    }
    sub_180008184((__int64 *)&ppv);
    CoUninitialize();
  }
}
