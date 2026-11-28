/*
 * XREFs of sub_1802DD620 @ 0x1802DD620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DCEE0 @ 0x1802DCEE0 (sub_1802DCEE0.c)
 *     sub_1802DF0B8 @ 0x1802DF0B8 (sub_1802DF0B8.c)
 */

__int64 __fastcall sub_1802DD620(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // eax
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a1 + 200) && *(_QWORD *)(a1 + 216) )
  {
    if ( (int)sub_1802DCEE0(a1 + 16, 0, &v6) >= 0 )
    {
      v2 = *(_DWORD *)(a1 + 168);
      v3 = v2 - 1;
      if ( v6 )
      {
        if ( v3 <= 1 || (unsigned int)(v2 - 7) <= 1 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 200) + 400LL))(*(_QWORD *)(a1 + 200), 0LL);
        if ( (unsigned int)(*(_DWORD *)(a1 + 168) - 1) <= 1 )
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 536LL))(*(_QWORD *)(a1 + 200), 27LL);
      }
      else
      {
        if ( v3 <= 1 || (unsigned int)(v2 - 7) <= 1 )
        {
          pv = 0LL;
          v4 = *(_QWORD *)(a1 + 216);
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v4 + 80LL))(v4, &pv) >= 0
            && (*(int (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 200) + 376LL))(*(_QWORD *)(a1 + 200), pv) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 392LL))(*(_QWORD *)(a1 + 200));
          }
          CoTaskMemFree(pv);
        }
        if ( (unsigned int)(*(_DWORD *)(a1 + 168) - 1) <= 1 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 200) + 536LL))(*(_QWORD *)(a1 + 200), 0LL);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 96LL))(*(_QWORD *)(a1 + 216));
  }
  sub_1802DF0B8(a1 - 8);
  return 0LL;
}
