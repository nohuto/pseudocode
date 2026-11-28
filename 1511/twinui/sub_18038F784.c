/*
 * XREFs of sub_18038F784 @ 0x18038F784
 * Callers:
 *     sub_18038F894 @ 0x18038F894 (sub_18038F894.c)
 * Callees:
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038EBBC @ 0x18038EBBC (sub_18038EBBC.c)
 *     sub_18038EBE8 @ 0x18038EBE8 (sub_18038EBE8.c)
 *     sub_18038ECAC @ 0x18038ECAC (sub_18038ECAC.c)
 *     sub_1805487E8 @ 0x1805487E8 (sub_1805487E8.c)
 */

__int64 __fastcall sub_18038F784(__int64 a1)
{
  HANDLE Event; // rax
  int v3; // ebx
  _QWORD *v4; // r14
  __int64 v5; // rcx
  DWORD v7; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v8; // [rsp+50h] [rbp+8h] BYREF

  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *(_QWORD *)(a1 + 656) = Event;
  if ( Event )
    v3 = 0;
  else
    v3 = sub_1800B1F90();
  if ( v3 >= 0 )
  {
    v3 = sub_18038EBE8(a1, &v8);
    if ( v3 >= 0 )
    {
      v4 = (_QWORD *)(a1 + 56);
      v3 = sub_18038ECAC(a1, (__int64)v8, (_QWORD *)(a1 + 56));
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 272LL))(*v4);
        if ( v3 >= 0 )
        {
          sub_18004541C(v5, (HANDLE *)(a1 + 656), 1u, 0xFFFFFFFF, v7, 0);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 296LL))(*v4);
          *v4 = 0LL;
          v3 = *(_DWORD *)(a1 + 648);
        }
        v8 = 0LL;
      }
      sub_1805487E8(&v8);
    }
    sub_18038EBBC((void **)(a1 + 656));
  }
  return (unsigned int)v3;
}
