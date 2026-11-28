/*
 * XREFs of sub_1804691C0 @ 0x1804691C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_180468ADC @ 0x180468ADC (sub_180468ADC.c)
 *     sub_18046CF6C @ 0x18046CF6C (sub_18046CF6C.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804691C0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v12[1] = -2LL;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 60) & 1) == 0 )
    goto LABEL_19;
  v12[0] = 0LL;
  sub_180008184(v12);
  if ( (int)sub_18046E908(a1 - 528, 0LL, v12) >= 0 )
  {
    v7 = v12[0];
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12[0] + 56LL))(v12[0], &v13);
    if ( v6 >= 0 )
    {
      if ( v13 )
      {
        v14 = 0LL;
        sub_180008184(&v14);
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v14);
        if ( v6 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 60) & 0x10) != 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 56LL))(*(_QWORD *)(a1 + 304));
          else
            v9 = sub_180468ADC(a1 - 504, v8);
          v6 = v9;
        }
        sub_180008184(&v14);
      }
    }
  }
  sub_180008184(v12);
  if ( v6 >= 0 )
  {
LABEL_19:
    if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 60)) )
    {
      sub_180008134((__int64 *)(a1 + 64), a2);
      return (unsigned int)sub_180470CF0(a1 - 528);
    }
    else
    {
      return (unsigned int)sub_18046CF6C(a1 - 528, a2, a3);
    }
  }
  return (unsigned int)v6;
}
