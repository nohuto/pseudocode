/*
 * XREFs of ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x180241A64
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180240E30 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241690 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids);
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids, v9);
      return v9 | 0x10000000u;
    }
    else
    {
      BCryptDestroyHash(phHash);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids, 0);
      return 0LL;
    }
  }
  else
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
      WPP_SF_D((TRACEHANDLE)v4[2], 0x11u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids, -2147019873);
    return 2147947423LL;
  }
}
