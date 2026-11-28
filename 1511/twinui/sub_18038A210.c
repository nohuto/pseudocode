/*
 * XREFs of sub_18038A210 @ 0x18038A210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 */

__int64 __fastcall sub_18038A210(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // r14d
  __int64 v4; // r8
  char v6; // [rsp+20h] [rbp-28h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v8; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 128) = 1;
  v2 = 0;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v8 = 0LL;
  v3 = -2147467259;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v3 = sub_1800B79AC((__int64 *)(a1 + 120), (const IID *)dword_180621DD8, &v8, 1);
    if ( v3 >= 0 )
    {
      v6 = 0;
      v3 = sub_18038A854(*(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 64), v4, *(_QWORD *)(a1 + 40), v6, 0);
      if ( v3 < 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 112) + 48LL))(
               *(_QWORD *)(a1 + 112),
               &v7) >= 0 )
        {
          LOBYTE(v2) = *(_BYTE *)(a1 + 136) != 0;
          (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v8 + 32LL))(
            v8,
            *(_QWORD *)(a1 + 64),
            v7,
            v2,
            v3);
        }
      }
      else
      {
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *(_QWORD *)(a1 + 112),
          *(_QWORD *)(a1 + 64),
          *(unsigned int *)(a1 + 132),
          *(unsigned __int8 *)(a1 + 136));
      }
    }
  }
  *(_DWORD *)(a1 + 128) = 4;
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v3;
}
