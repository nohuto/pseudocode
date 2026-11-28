/*
 * XREFs of sub_1803C38A0 @ 0x1803C38A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 */

__int64 __fastcall sub_1803C38A0(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 224);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(v1 + 224), 4LL);
  }
  else
  {
    v2 = -2147023728;
    sub_1801F59E4(0x80070490);
  }
  return v2;
}
