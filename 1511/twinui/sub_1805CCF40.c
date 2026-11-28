/*
 * XREFs of sub_1805CCF40 @ 0x1805CCF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 *     sub_1804AD1C4 @ 0x1804AD1C4 (sub_1804AD1C4.c)
 */

__int64 __fastcall sub_1805CCF40(__int64 a1, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = off_1806A5568;
  v4 = *(void **)(a1 + 88);
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(*(HANDLE *)(a1 + 88));
  }
  v5 = *(void **)(a1 + 56);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  sub_1804AB4C0((volatile signed __int32 **)(a1 + 48));
  sub_1804AD1C4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
