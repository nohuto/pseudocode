/*
 * XREFs of EQoSpNetRateControlSet @ 0x1C01F2E54
 * Callers:
 *     EQoSpNetRateControlDispatch @ 0x1C01F2D60 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     EQoSpAllocateAndInitializePolicy @ 0x1C01F2AD8 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpFreePolicy @ 0x1C01F2CB8 (EQoSpFreePolicy.c)
 *     EQoSpGetPolicyProfile @ 0x1C01F2CE8 (EQoSpGetPolicyProfile.c)
 */

__int64 __fastcall EQoSpNetRateControlSet(_QWORD *a1)
{
  int v1; // eax
  void **v2; // rsi
  unsigned int v3; // ebx
  unsigned int v5; // eax
  _QWORD *PolicyProfile; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  void *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax

  v1 = *((_DWORD *)a1 + 8);
  v2 = 0LL;
  v3 = 0;
  if ( v1 && (v1 & 0xFFFFFFE0) == 0 )
  {
    if ( (v1 & 4) != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)EQoSpNmrBindingContext + 17) + 16LL))(
             *((_QWORD *)EQoSpNmrBindingContext + 16),
             *a1);
      *a1 = 0LL;
      return v5;
    }
    if ( (v1 & 3) == 0 )
      return v3;
    if ( (v1 & 0x18) == 0 )
      return (unsigned int)-1073741811;
    v2 = (void **)EQoSpAllocateAndInitializePolicy((__int64)a1);
    if ( !v2 )
      return (unsigned int)-1073741801;
    if ( (a1[4] & 0x10) != 0 )
    {
      PolicyProfile = (_QWORD *)EQoSpGetPolicyProfile(v2, 2003);
      if ( !PolicyProfile )
      {
LABEL_12:
        v3 = -1073741823;
        goto LABEL_22;
      }
      PolicyProfile[2] = a1[2];
      PolicyProfile[3] = -1LL;
      PolicyProfile[4] = -1LL;
    }
    if ( (a1[4] & 8) != 0 )
    {
      v7 = EQoSpGetPolicyProfile(v2, 2001);
      if ( !v7 )
        goto LABEL_12;
      *(_BYTE *)(v7 + 16) = *((_BYTE *)a1 + 36);
    }
    v8 = *((unsigned int *)v2 + 2);
    v9 = *v2;
    v10 = *((_QWORD *)EQoSpNmrBindingContext + 17);
    v11 = *((_QWORD *)EQoSpNmrBindingContext + 16);
    if ( (a1[4] & 1) != 0 )
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64, _QWORD *))v10)(v11, 0LL, v9, v8, a1);
    else
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(v10 + 8))(v11, *a1, v9, v8);
    v3 = v12;
    goto LABEL_22;
  }
  v3 = -1073741811;
LABEL_22:
  if ( v2 )
    EQoSpFreePolicy(v2);
  return v3;
}
