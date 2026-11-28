/*
 * XREFs of sub_1802CA0A0 @ 0x1802CA0A0
 * Callers:
 *     sub_1803AD6D0 @ 0x1803AD6D0 (sub_1803AD6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CA0A0(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rax

  if ( *(_BYTE *)(a1 + 110) )
  {
    v3 = *(void **)(a3 + 8);
    if ( v3 == off_18075D5B0 )
    {
      if ( *(_BYTE *)(a1 + 49) && !*(_DWORD *)(a3 + 20) )
      {
        *(_BYTE *)(a1 + 50) = 0;
LABEL_10:
        LOBYTE(a3) = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 168LL))(a1, a1 + 60, a3);
      }
    }
    else if ( v3 == off_18075D5B8 )
    {
      if ( *(_BYTE *)(a1 + 50) && !*(_DWORD *)(a3 + 20) )
      {
        *(_BYTE *)(a1 + 125) = 1;
        goto LABEL_10;
      }
    }
    else if ( v3 == off_18075D5A0 )
    {
      DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::Event *)(a3 + 32), 1, 0);
    }
  }
  return 0LL;
}
