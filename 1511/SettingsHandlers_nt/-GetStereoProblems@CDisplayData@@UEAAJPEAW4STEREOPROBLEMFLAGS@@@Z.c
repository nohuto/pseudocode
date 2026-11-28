/*
 * XREFs of ?GetStereoProblems@CDisplayData@@UEAAJPEAW4STEREOPROBLEMFLAGS@@@Z @ 0x1800D3DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z @ 0x1800DA88C (-_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z.c)
 *     ?_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z @ 0x1800DB3B4 (-_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z.c)
 */

__int64 __fastcall CDisplayData::GetStereoProblems(CDisplayData *this, enum STEREOPROBLEMFLAGS *a2)
{
  int v3; // ebp
  int v5; // r14d
  unsigned int v6; // esi
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  int v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+74h] [rbp+1Ch]

  v3 = 0;
  *(_DWORD *)a2 = 0;
  if ( (*(unsigned int (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 360LL))(this) )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v5 == 1 || (signed int)v6 >= *((_DWORD *)this + 25) )
        break;
      if ( CDisplayData::_ViewSupportsStereo(this, v6) )
      {
        v3 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)this + 168LL))(
               this,
               v6,
               &v12,
               0LL);
        if ( v3 >= 0 )
        {
          (*(void (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 176LL))(this, v6, &v11, 0LL);
          (*(void (__fastcall **)(CDisplayData *, _QWORD, int *, __int64))(*(_QWORD *)this + 176LL))(
            this,
            v6,
            &v10,
            1LL);
          if ( (((unsigned __int8)v11 ^ (unsigned __int8)v10) & 1) != 0 )
          {
            v7 = v13;
            v8 = v12;
          }
          else
          {
            v7 = v12;
            v8 = v13;
          }
          if ( !CDisplayData::_ModeSupportsStereo(this, v6, v7, v8) )
            v5 = 1;
        }
      }
      ++v6;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
      *(_DWORD *)a2 = v5;
  }
  return (unsigned int)v3;
}
