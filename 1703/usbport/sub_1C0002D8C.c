/*
 * XREFs of sub_1C0002D8C @ 0x1C0002D8C
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 *     sub_1C000346C @ 0x1C000346C (sub_1C000346C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0039ACC @ 0x1C0039ACC (sub_1C0039ACC.c)
 */

__int64 __fastcall sub_1C0002D8C(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int32 v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  sub_1C0014520(v3);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 2003783782;
    *(_QWORD *)(v9 + 8) = *(unsigned __int8 *)(v5 + 1);
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = *(int *)(v3 + 440);
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 2003791974;
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v11 + 16) = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(v5 + 24);
  }
  switch ( *(_BYTE *)(v5 + 1) )
  {
    case 0:
      return (unsigned __int32)sub_1C0039ACC(a1, a2, a3, 0xFFFFFFFFLL);
    case 2:
      if ( *(_DWORD *)(v5 + 16) )
        return (unsigned __int32)sub_1C0002F20(a1, a2, 0LL, 0xFFFFFFFFLL);
      else
        return (unsigned __int32)sub_1C000346C(a1, a2, 0LL, 0xFFFFFFFFLL);
    case 3:
      *(_DWORD *)(a2 + 48) = 0;
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 1145466961;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      sub_1C0018BF0(a1, a2);
      PoStartNextPowerIrp((PIRP)a2);
      break;
    default:
      sub_1C0018BF0(a1, a2);
      break;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v13 = PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), (PIRP)a2);
  sub_1C0017004(a3);
  return v13;
}
