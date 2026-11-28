/*
 * XREFs of ?SetStereoEnabled@CDisplayData@@UEAAJH@Z @ 0x1800D64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 */

__int64 __fastcall CDisplayData::SetStereoEnabled(CDisplayData *this, int a2)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  if ( (a2 != 0) != *((_BYTE *)this + 21) )
  {
    *((_BYTE *)this + 21) = a2 != 0;
    v4 = 0LL;
    v5 = -1;
    v6 = -1;
    v3[0] = 24;
    v3[1] = 0x8000;
    CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)v3);
  }
  return 0LL;
}
