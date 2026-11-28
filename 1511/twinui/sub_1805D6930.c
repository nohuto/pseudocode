/*
 * XREFs of sub_1805D6930 @ 0x1805D6930
 * Callers:
 *     sub_1805D6A4C @ 0x1805D6A4C (sub_1805D6A4C.c)
 * Callees:
 *     sub_18004EAFC @ 0x18004EAFC (sub_18004EAFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055EDB4 @ 0x18055EDB4 (sub_18055EDB4.c)
 */

__int64 __fastcall sub_1805D6930(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v6; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v3 = sub_18055EDB4(0xFFFFFFFF, (int *)&v5, (__int64)&unk_1806DCBE0, a2);
  if ( v3 == 1 )
  {
    v3 = CoCreateInstance(&stru_180626DE0, 0LL, 1u, &stru_1806D7420, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *, IUnknown **))(*(_QWORD *)ppv + 80LL))(ppv, &unk_1806DCBE0, &v6);
      if ( v3 >= 0 )
      {
        if ( (_DWORD)v5 )
          sub_18004EAFC(0xFFFFFFFF, v6);
        v3 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD *))v6->QueryInterface)(v6, &unk_1806DCBE0, a2);
        ((void (__fastcall *)(IUnknown *))v6->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
