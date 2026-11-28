/*
 * XREFs of sub_1805C69B0 @ 0x1805C69B0
 * Callers:
 *     sub_1805C8014 @ 0x1805C8014 (sub_1805C8014.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180158264 @ 0x180158264 (sub_180158264.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_1805C7150 @ 0x1805C7150 (sub_1805C7150.c)
 *     sub_1805C74B8 @ 0x1805C74B8 (sub_1805C74B8.c)
 *     sub_1805C7794 @ 0x1805C7794 (sub_1805C7794.c)
 */

__int64 __fastcall sub_1805C69B0(__int64 a1, __int64 a2)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // ebx
  __int64 v6; // r14

  ppv = (LPVOID *)(a1 + 56);
  sub_180008184((__int64 *)(a1 + 56));
  Instance = CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, ppv);
  if ( Instance < 0 )
    goto LABEL_13;
  v6 = a1 ? a1 + 8 : 0LL;
  Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _DWORD *, __int64))(*(_QWORD *)*ppv + 24LL))(
               *ppv,
               v6,
               dword_1806DC308,
               a1 + 64);
  if ( Instance < 0 )
    goto LABEL_13;
  sub_180262154((__int64 *)(a1 + 32), a2);
  Instance = sub_1805C74B8(a1);
  if ( Instance < 0 )
    goto LABEL_13;
  Instance = sub_1805C7794(a1);
  if ( Instance < 0 )
    goto LABEL_13;
  if ( !sub_180158264() )
  {
LABEL_12:
    if ( Instance >= 0 )
      return (unsigned int)Instance;
LABEL_13:
    sub_1805C7150(a1);
    return (unsigned int)Instance;
  }
  if ( !WTSRegisterSessionNotification(*(HWND *)(a1 + 72), 0) )
  {
    Instance = sub_1800B1F90();
    goto LABEL_12;
  }
  return 0;
}
