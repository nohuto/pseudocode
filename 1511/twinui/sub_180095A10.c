/*
 * XREFs of sub_180095A10 @ 0x180095A10
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180088180 @ 0x180088180 (sub_180088180.c)
 *     sub_1800890D0 @ 0x1800890D0 (sub_1800890D0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180167840 @ 0x180167840 (sub_180167840.c)
 *     sub_180167850 @ 0x180167850 (sub_180167850.c)
 *     sub_180167860 @ 0x180167860 (sub_180167860.c)
 *     sub_180167870 @ 0x180167870 (sub_180167870.c)
 *     sub_180167880 @ 0x180167880 (sub_180167880.c)
 *     sub_180167890 @ 0x180167890 (sub_180167890.c)
 *     sub_1801678A0 @ 0x1801678A0 (sub_1801678A0.c)
 *     sub_1801678B0 @ 0x1801678B0 (sub_1801678B0.c)
 *     sub_1801678C0 @ 0x1801678C0 (sub_1801678C0.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180095A10(__int64 a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(__int64, char); // rdi
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rbp
  __int64 (__fastcall *v7)(); // rbp

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 108));
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 64LL);
    if ( v4 == sub_180063D40 )
    {
      *(_DWORD *)(a1 + 108) = -1073741823;
      v5 = *(volatile signed __int32 **)(a1 + 88);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 88) = 0LL;
        v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
        if ( v6 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          {
            v7 = *(__int64 (__fastcall **)())(*(_QWORD *)v5 + 32LL);
            if ( v7 == sub_180096360 || v7 == sub_180145FA0 || (char *)v7 == (char *)sub_18008B370 )
            {
              *((_DWORD *)v5 + 3) = -1073741823;
              operator delete((void *)v5);
            }
            else if ( (char *)v7 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v5, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v7)(v5, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v6(v5);
        }
      }
      operator delete((void *)a1);
    }
    else
    {
      v4(a1, 1);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
