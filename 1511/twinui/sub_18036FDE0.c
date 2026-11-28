/*
 * XREFs of sub_18036FDE0 @ 0x18036FDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036FDE0(__int64 a1, _QWORD *a2)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806D8268, 0LL, 1u, &stru_1806B5998, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 96LL))(ppv, &unk_18061AB80, 1LL);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
