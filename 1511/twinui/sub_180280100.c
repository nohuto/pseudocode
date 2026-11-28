/*
 * XREFs of sub_180280100 @ 0x180280100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280100(__int64 a1)
{
  unsigned int v2; // ebp
  int v3; // ecx
  int v4; // ecx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  sub_18013F7D8(v6);
  v7 = 0LL;
  sub_180008184(&v7);
  if ( (int)TWINAPI_11(*(_QWORD *)(a1 + 72), &unk_1806A6BC0, &unk_1806B13F0, &v7) >= 0 )
  {
    v2 = *(_DWORD *)(a1 + 84);
    v3 = *(_DWORD *)(a1 + 80);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 40LL))(
            v7,
            v2,
            *(_DWORD *)(a1 + 84) == 0 ? 2 : 0);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
          v7,
          v2,
          *(_DWORD *)(a1 + 84) == 0 ? 2 : 0);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
        v7,
        v2,
        *(_DWORD *)(a1 + 84) == 0 ? 2 : 0);
    }
  }
  sub_180008184(&v7);
  sub_18013F888((__int64)v6);
  return 0LL;
}
