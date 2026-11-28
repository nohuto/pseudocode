/*
 * XREFs of AddTimeZoneRule @ 0x180001764
 * Callers:
 *     AddTimeZoneRules @ 0x1800015B4 (AddTimeZoneRules.c)
 * Callees:
 *     <none>
 */

void __fastcall AddTimeZoneRule(__int64 a1, int a2, __int64 *a3, int a4)
{
  __int64 v4; // rbx
  __int16 v5; // ax
  int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rax

  v4 = *a3;
  if ( *a3 )
  {
    if ( !a4 )
    {
      v5 = *(_WORD *)(a1 + 256);
      if ( v5 > 0 )
      {
        v6 = *(_DWORD *)(a1 + 16LL * v5 - 16);
        if ( v6 > a2 )
        {
          v7 = 2LL * v5;
          v8 = *(_QWORD *)(a1 + 16LL * v5 - 8) + 600000000LL * (v6 - a2);
          *(_DWORD *)(a1 + 8 * v7) = v6;
          *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = v8;
        }
      }
    }
    *(_DWORD *)(a1 + 16LL * *(__int16 *)(a1 + 256)) = a2;
    *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = v4;
  }
}
