/*
 * XREFs of GetConfigDescriptor @ 0x1C00256C8
 * Callers:
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C00059D0 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dD @ 0x1C000F790 (WPP_RECORDER_SF_dD_ea_1C000F790.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000F860 (WPP_RECORDER_SF_ddd.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 *     TryGetConfigDescriptor @ 0x1C00245F0 (TryGetConfigDescriptor.c)
 */

__int64 __fastcall GetConfigDescriptor(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  int ConfigDescriptor; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // esi
  int v11; // [rsp+20h] [rbp-48h]
  void *Src; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t Sizea; // [rsp+30h] [rbp-38h]
  int v15[10]; // [rsp+40h] [rbp-28h] BYREF
  char v16; // [rsp+80h] [rbp+18h] BYREF
  size_t v17; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v17) = 0;
  v16 = 0;
  v4 = 1;
  while ( 1 )
  {
    ConfigDescriptor = TryGetConfigDescriptor(a1, a2, &v16, v15, (unsigned int *)&v17);
    v9 = ConfigDescriptor;
    if ( ConfigDescriptor >= 0 )
      break;
    if ( v4 >= 3 )
    {
      if ( v16 )
      {
        WPP_RECORDER_SF_dD(*(_QWORD *)(a1 + 1368), v6, v7, v8, v11, (int)Src);
        LODWORD(Size) = v17;
        RecordStartFailData(a1, v9, v15[0], -1610612730, 1128552006, *(void **)(a1 + 48), Size);
      }
      else
      {
        LODWORD(Size) = ConfigDescriptor;
        LODWORD(Src) = 3;
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1368),
          2u,
          8u,
          0x1Eu,
          (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
          Src,
          Size);
        LODWORD(Sizea) = v17;
        RecordStartFailData(a1, v9, v15[0], -1610612735, 1195590726, *(void **)(a1 + 48), Sizea);
      }
    }
    else
    {
      LODWORD(Src) = a2;
      WPP_RECORDER_SF_ddd(
        *(_QWORD *)(a1 + 1368),
        v6,
        v7,
        0x1Cu,
        (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
      v16 = 0;
    }
    if ( ++v4 > 3 )
      return v9;
  }
  LODWORD(Src) = v4;
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v6, 1, 27, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids, Src);
  return v9;
}
