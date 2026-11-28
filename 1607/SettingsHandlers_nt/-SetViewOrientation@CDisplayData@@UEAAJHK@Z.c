/*
 * XREFs of ?SetViewOrientation@CDisplayData@@UEAAJHK@Z @ 0x1800DB8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800DDF9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800E01C4 (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 */

__int64 __fastcall CDisplayData::SetViewOrientation(CDisplayData *this, __int64 a2, unsigned int a3)
{
  unsigned int v4; // r14d
  int v6; // ebx
  int v7; // r9d
  int v9; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-28h]
  unsigned int v12; // [rsp+4Ch] [rbp-24h]
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch]
  int v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+5Ch] [rbp-14h]

  v4 = a2;
  v6 = (*(__int64 (__fastcall **)(CDisplayData *, __int64, int *, _QWORD))(*(_QWORD *)this + 176LL))(this, a2, &v9, 0LL);
  if ( v6 >= 0 && v9 != a3 )
  {
    v6 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 160LL))(
           this,
           v4,
           &v13,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = CDisplayData::_SetViewOrientation(this, v4, a3);
      if ( v6 >= 0 )
      {
        v10[0] = 0x100000000018LL;
        v11 = v4;
        v12 = v4;
        v10[1] = 0LL;
        CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)v10);
        if ( (((unsigned __int8)v9 ^ (unsigned __int8)a3) & 1) != 0 )
        {
          v7 = v16 - v14;
          v16 = v14 + v15 - v13;
          v15 = v7 + v13;
          return (unsigned int)(*(__int64 (__fastcall **)(CDisplayData *, _QWORD, int *))(*(_QWORD *)this + 112LL))(
                                 this,
                                 v4,
                                 &v13);
        }
      }
    }
  }
  return (unsigned int)v6;
}
