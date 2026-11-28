/*
 * XREFs of sub_180379C20 @ 0x180379C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015A3E8 @ 0x18015A3E8 (sub_18015A3E8.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 *     sub_18037ED88 @ 0x18037ED88 (sub_18037ED88.c)
 *     sub_1805A21E4 @ 0x1805A21E4 (sub_1805A21E4.c)
 */

__int64 __fastcall sub_180379C20(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebp
  volatile signed __int32 *v9; // r15
  int v10; // r14d
  int v11; // r14d
  int v12; // ecx
  unsigned int v13; // eax
  volatile signed __int32 *v15[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( a2 <= 1 )
    v9 = 0LL;
  else
    v9 = *(volatile signed __int32 **)(a1 + 56);
  v15[0] = v9;
  sub_180006B9C(v15);
  sub_1805A21E4(0LL, v9);
  if ( (unsigned int)(a4 - 1) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(*(_QWORD *)(a1 + 64));
  v10 = a4 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v12 = *(_DWORD *)(a1 + 104);
        if ( (unsigned int)(v12 - 4) <= 1 || v12 == 2 && *(_DWORD *)(a1 + 108) )
        {
          v13 = sub_18037DEE0(a1, a2, a3);
LABEL_19:
          v4 = v13;
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 104) == 2 && !*(_DWORD *)(a1 + 108) )
    {
      sub_18037E7D0(a1, a2, a3);
      sub_18037E4D8(a1, a2, a3);
    }
  }
  else if ( *(_DWORD *)(a1 + 104) == 2 && !*(_DWORD *)(a1 + 108) )
  {
    v13 = sub_18037ED88(a1, a2, a3);
    goto LABEL_19;
  }
  sub_18015A3E8((int (__fastcall ***)(_QWORD, void *, __int64 *))v9);
  sub_1800B27BC(v15);
  return v4;
}
