/*
 * XREFs of ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x1802B3574
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B2940 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B31A0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

__int64 __fastcall MbaeHashCalculator::Calculate(MbaeHashCalculator *this, UCHAR *a2)
{
  PVOID *v4; // rcx
  _WORD *v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rbp
  NTSTATUS v9; // ebx
  BCRYPT_HASH_HANDLE phHash; // [rsp+60h] [rbp+8h] BYREF

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  phHash = 0LL;
  if ( *(_BYTE *)this )
  {
    **((_WORD **)this + 14) = 0;
    v6 = (_WORD *)*((_QWORD *)this + 15);
    if ( v6 )
      *v6 = 0;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
    v8 = 2 * v7;
    v9 = BCryptCreateHash(
           *((BCRYPT_ALG_HANDLE *)this + 9),
           &phHash,
           *((PUCHAR *)this + 11),
           *((_DWORD *)this + 20),
           0LL,
           0,
           0);
    if ( v9 >= 0 )
      v9 = BCryptHashData(phHash, a2, v8, 0);
    memset(a2, 0, v8);
    if ( v9 < 0 || (v9 = BCryptFinishHash(phHash, *((PUCHAR *)this + 13), *((_DWORD *)this + 24), 0), v9 < 0) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, v9);
      return v9 | 0x10000000u;
    }
    else
    {
      BCryptDestroyHash(phHash);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, 0);
      return 0LL;
    }
  }
  else
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
      WPP_SF_D((TRACEHANDLE)v4[2], 0x11u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, -2147019873);
    return 2147947423LL;
  }
}
