/*
 * XREFs of sub_1802A5B84 @ 0x1802A5B84
 * Callers:
 *     sub_1802A6940 @ 0x1802A6940 (sub_1802A6940.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802A54FC @ 0x1802A54FC (sub_1802A54FC.c)
 *     sub_1802A5D20 @ 0x1802A5D20 (sub_1802A5D20.c)
 */

__int16 __fastcall sub_1802A5B84(ULONGLONG *a1)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rcx
  ULONGLONG *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( GetAsyncKeyState(1) >= 0 )
  {
LABEL_5:
    TickCount64 = GetTickCount64();
    *a1 = TickCount64;
    return TickCount64;
  }
  v5 = a1;
  sub_180008184((__int64 *)a1 + 1);
  sub_1802A54FC((__int64 *)a1 + 1, &v5);
  LOWORD(TickCount64) = GetAsyncKeyState(1);
  if ( (TickCount64 & 0x8000u) == 0LL )
  {
    v3 = a1[1];
    *a1 = 0LL;
    if ( v3 )
    {
      sub_1802A5D20(v3);
      sub_180008184((__int64 *)a1 + 1);
    }
    goto LABEL_5;
  }
  return TickCount64;
}
