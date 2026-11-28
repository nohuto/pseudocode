/*
 * XREFs of sub_1803CB8B8 @ 0x1803CB8B8
 * Callers:
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803CB8B8(__int64 a1)
{
  char v1; // si
  void **v2; // rdi
  HRESULT Service; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (void **)(a1 + 120);
  Service = 0;
  if ( *(_QWORD *)(a1 + 120)
    || (sub_1800CA7D0((__int64 *)(a1 + 120)),
        Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF3B8, &stru_1805EED90, v2),
        Service >= 0) )
  {
    if ( !*(_QWORD *)(a1 + 128) )
    {
      sub_1800CE624((__int64 *)(a1 + 128));
      Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_18060F608, &stru_18060F618, (void **)(a1 + 128));
    }
    if ( Service >= 0 && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*v2 + 80LL))(*v2, &v6) >= 0 )
    {
      if ( v6 )
      {
        return 1;
      }
      else if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 128) + 24LL))(*(_QWORD *)(a1 + 128), &v7) >= 0 )
      {
        return v7 == 1;
      }
    }
  }
  return v1;
}
