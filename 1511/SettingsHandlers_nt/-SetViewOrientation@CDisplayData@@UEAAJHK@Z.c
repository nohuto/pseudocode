/*
 * XREFs of ?SetViewOrientation@CDisplayData@@UEAAJHK@Z @ 0x1800D6550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800DACDC (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 */

__int64 __fastcall CDisplayData::SetViewOrientation(CDisplayData *this, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  int v7; // r8d
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-28h]
  unsigned int v13; // [rsp+3Ch] [rbp-24h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+44h] [rbp-1Ch]
  int v16; // [rsp+48h] [rbp-18h]
  int v17; // [rsp+4Ch] [rbp-14h]

  v6 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 176LL))(this, a2, &v10, 0LL);
  if ( v6 >= 0 && v10 != a3 )
  {
    v6 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 160LL))(
           this,
           a2,
           &v14,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = CDisplayData::_SetViewOrientation(this, a2, a3);
      if ( v6 >= 0 )
      {
        v11[0] = 0x100000000018LL;
        v12 = a2;
        v13 = a2;
        v11[1] = 0LL;
        CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)v11);
        if ( (((unsigned __int8)v10 ^ (unsigned __int8)a3) & 1) != 0 )
        {
          v7 = v15 + v16 - v14;
          v16 = v17 - v15 + v14;
          v8 = *(_QWORD *)this;
          v17 = v7;
          return (unsigned int)(*(__int64 (__fastcall **)(CDisplayData *, _QWORD, int *))(v8 + 112))(this, a2, &v14);
        }
      }
    }
  }
  return (unsigned int)v6;
}
