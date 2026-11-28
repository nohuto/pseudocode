/*
 * XREFs of sub_18038E978 @ 0x18038E978
 * Callers:
 *     sub_18038F894 @ 0x18038F894 (sub_18038F894.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038EBBC @ 0x18038EBBC (sub_18038EBBC.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

void __fastcall sub_18038E978(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18067CC20;
  v2 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  sub_18038EBBC(a1 + 656);
  *(_QWORD *)(a1 + 616) = off_18061EB98;
  sub_180459368();
  if ( *(int *)(a1 + 8) >= 0 )
  {
    sub_18005810C(&stru_18075D710);
    *(_DWORD *)(a1 + 8) = -2147024875;
  }
}
