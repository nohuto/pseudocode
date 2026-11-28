/*
 * XREFs of sub_18004DB8C @ 0x18004DB8C
 * Callers:
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1802EE660 @ 0x1802EE660 (sub_1802EE660.c)
 *     sub_180300B30 @ 0x180300B30 (sub_180300B30.c)
 *     sub_180301030 @ 0x180301030 (sub_180301030.c)
 *     sub_180301190 @ 0x180301190 (sub_180301190.c)
 *     sub_18036B620 @ 0x18036B620 (sub_18036B620.c)
 *     sub_180371050 @ 0x180371050 (sub_180371050.c)
 *     sub_1803712F0 @ 0x1803712F0 (sub_1803712F0.c)
 *     sub_18037718C @ 0x18037718C (sub_18037718C.c)
 *     sub_18038483C @ 0x18038483C (sub_18038483C.c)
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 *     sub_1803867A8 @ 0x1803867A8 (sub_1803867A8.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_180578CEC @ 0x180578CEC (sub_180578CEC.c)
 *     sub_180579690 @ 0x180579690 (sub_180579690.c)
 *     sub_18057975C @ 0x18057975C (sub_18057975C.c)
 *     sub_1805A11E4 @ 0x1805A11E4 (sub_1805A11E4.c)
 * Callees:
 *     sub_18004DCBC @ 0x18004DCBC (sub_18004DCBC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004DB8C(__int64 *a1, __int128 *a2, _QWORD *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // rdi
  HRESULT v6; // ebx
  __int64 v7; // r8
  PWSTR *v8; // rdx
  HRESULT v9; // r9d
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v5 = *a1;
  v11 = v3;
  pvar.vt = 0;
  v12 = *((_DWORD *)a2 + 4);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(v5, &v11, &pvar);
  if ( v6 >= 0 && !pvar.vt )
    v6 = -2147023728;
  if ( v6 >= 0 )
  {
    if ( (unsigned __int8)sub_18004DCBC(&pvar, a3, v7, 2147943568LL) )
    {
      v6 = 0;
    }
    else
    {
      *a3 = 0LL;
      if ( pvar.vt )
        v6 = PropVariantToStringAlloc(&pvar, v8);
      else
        v6 = v9;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
