/*
 * XREFs of sub_180538780 @ 0x180538780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180538780(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rsi
  int v4; // edx
  int v5; // ebx

  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 32) )
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 )
    {
      if ( a2 )
      {
        v4 = a2 - 1;
        if ( v4 )
        {
          if ( v4 == 1 )
          {
            v5 = *(_DWORD *)(a1 + 36);
            if ( v5 )
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v3 + 120LL))(
                v3,
                (unsigned int)(v5 - 1),
                a3);
          }
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v3 + 120LL))(
            v3,
            (unsigned int)(*(_DWORD *)(a1 + 36) + 1),
            a3);
        }
      }
      else
      {
        (**(void (__fastcall ***)(_QWORD, _DWORD *, _QWORD *))v3)(*(_QWORD *)(a1 + 56), &dword_1805EEBD0, a3);
      }
    }
  }
  return 0LL;
}
