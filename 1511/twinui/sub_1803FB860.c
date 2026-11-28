/*
 * XREFs of sub_1803FB860 @ 0x1803FB860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 */

void __fastcall sub_1803FB860(__int64 a1)
{
  _BYTE v2[88]; // [rsp+20h] [rbp-58h] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v2);
  if ( *(_DWORD *)(a1 + 504) != 3 )
  {
    *(_OWORD *)(a1 + 92) = 0LL;
    *(_DWORD *)(a1 + 108) = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 464LL))(*(_QWORD *)(a1 + 40));
  }
  sub_1800E85E0((__int64)v2);
}
