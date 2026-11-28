/*
 * XREFs of sub_1C0020738 @ 0x1C0020738
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0002450 @ 0x1C0002450 (sub_1C0002450.c)
 *     sub_1C000321C @ 0x1C000321C (sub_1C000321C.c)
 *     sub_1C0016650 @ 0x1C0016650 (sub_1C0016650.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 */

__int64 __fastcall sub_1C0020738(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r11
  __int64 v7; // r11
  ULONG_PTR v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F445052uLL, 0LL);
  v7 = *(_QWORD *)(v3 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(int *)(a2 + 48);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v11 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v11 = 2003783792;
    *(_QWORD *)(v11 + 8) = *(unsigned __int8 *)(v9 + 1);
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = v10;
  }
  v12 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 2003791984;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v13 + 16) = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(v13 + 24) = *(_QWORD *)(v9 + 24);
  }
  if ( *(_BYTE *)(v9 + 1) )
  {
    v14 = (unsigned int)*(unsigned __int8 *)(v9 + 1) - 2;
    if ( *(_BYTE *)(v9 + 1) == 2 )
    {
      v15 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_DWORD *)v16 = 1349546834;
        *(_QWORD *)(v16 + 24) = *(int *)(v9 + 16);
      }
      v14 = *(unsigned int *)(v9 + 16);
      if ( !(_DWORD)v14 )
        return sub_1C000321C(a1, (_IRP *)a2, a3);
      if ( (_DWORD)v14 == 1 )
        return sub_1C0002450(a1, a2, a3);
    }
    else if ( *(_BYTE *)(v9 + 1) == 3 )
    {
      v18 = *(_QWORD *)(v7 + 64);
      LODWORD(v10) = 0;
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = 0LL;
        *(_DWORD *)v19 = 1349677394;
      }
      PoStartNextPowerIrp((PIRP)a2);
    }
LABEL_19:
    sub_1C0016E1C(v14, a2, a3, v10, 0LL);
    return (unsigned int)v10;
  }
  LODWORD(v10) = sub_1C0016650(a1, a2);
  result = 259LL;
  if ( (_DWORD)v10 != 259 )
    goto LABEL_19;
  return result;
}
