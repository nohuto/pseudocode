/*
 * XREFs of sub_1805C1D40 @ 0x1805C1D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1805BE3C0 @ 0x1805BE3C0 (sub_1805BE3C0.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C2D90 @ 0x1805C2D90 (sub_1805C2D90.c)
 *     sub_1805C9298 @ 0x1805C9298 (sub_1805C9298.c)
 */

__int64 __fastcall sub_1805C1D40(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  void *v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  v2 = *(_QWORD *)(a1 + 520);
  v4 = 0;
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, a2, &pv);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v6, &stru_18065A480, (const wchar_t *)pv);
  v8 = sub_1805C28A8(a1, a2, (unsigned int)&v13, (unsigned int)&v14, 0LL);
  if ( v8 >= 0 )
  {
    v9 = v14;
    v8 = sub_1805C9298(v14, v13);
    if ( v8 >= 0 )
    {
      v8 = sub_1802F71C4(a1 + 40, (__int64)&v12);
      operator delete(v13);
      if ( v8 >= 0 )
      {
        *(_BYTE *)(a1 + 28) = 1;
        LOBYTE(v4) = *(_DWORD *)(v9 + 116) != -1;
        if ( *(_QWORD *)(v9 + 16) == v4 )
        {
          v8 = sub_1805C2D90(a1, v9);
          sub_1805BE3C0((_QWORD *)v9);
        }
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v7, &stru_18065A940, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
