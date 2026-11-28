/*
 * XREFs of sub_1803C8F90 @ 0x1803C8F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034D7E8 @ 0x18034D7E8 (sub_18034D7E8.c)
 *     sub_180538AC8 @ 0x180538AC8 (sub_180538AC8.c)
 */

__int64 __fastcall sub_1803C8F90(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  HMENU v3; // rax
  HMENU v5; // [rsp+30h] [rbp+8h] BYREF
  HMENU v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
  v5 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  if ( !*(_BYTE *)(a1 + 217) && *(_BYTE *)(a1 + 216) )
  {
    *(_BYTE *)(a1 + 216) = 0;
    sub_18034D7E8(&v6);
    v6 = *(HMENU *)(a1 + 224);
    sub_18034D7E8(&v5);
    v3 = *(HMENU *)(a1 + 232);
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
    v5 = v3;
    sub_180538AC8(a1 + 72);
    sub_180538AC8(a1 + 104);
  }
  LeaveCriticalSection(v1);
  sub_18034D7E8(&v5);
  sub_18034D7E8(&v6);
  return 0LL;
}
