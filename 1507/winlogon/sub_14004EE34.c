/*
 * XREFs of sub_14004EE34 @ 0x14004EE34
 * Callers:
 *     sub_14004F848 @ 0x14004F848 (sub_14004F848.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_14004EF28 @ 0x14004EF28 (sub_14004EF28.c)
 */

__int64 __fastcall sub_14004EE34(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax

  v9 = sub_14004EF28(a1, a3, a4, a5, a6);
  v10 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids,
        v9);
    }
    v11 = sub_14004EF28(a1, a2, a4, a5, a6);
    v10 = v11;
    if ( v11
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids,
        v11);
    }
  }
  return v10;
}
