/*
 * XREFs of sub_140050374 @ 0x140050374
 * Callers:
 *     sub_140050D88 @ 0x140050D88 (sub_140050D88.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140050468 @ 0x140050468 (sub_140050468.c)
 */

__int64 __fastcall sub_140050374(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax

  v9 = sub_140050468(a1, a3, a4, a5, a6);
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
        (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
        v9);
    }
    v11 = sub_140050468(a1, a2, a4, a5, a6);
    v10 = v11;
    if ( v11
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
        v11);
    }
  }
  return v10;
}
