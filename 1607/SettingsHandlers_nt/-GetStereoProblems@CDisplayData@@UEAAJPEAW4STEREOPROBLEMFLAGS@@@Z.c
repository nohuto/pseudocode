/*
 * XREFs of ?GetStereoProblems@CDisplayData@@UEAAJPEAW4STEREOPROBLEMFLAGS@@@Z @ 0x1800D9300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z @ 0x1800DFBA4 (-_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z.c)
 *     ?_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z @ 0x1800E0834 (-_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z.c)
 */

__int64 __fastcall CDisplayData::GetStereoProblems(CDisplayData *this, enum STEREOPROBLEMFLAGS *a2)
{
  int v2; // esi
  int v5; // ebp
  unsigned int v6; // edi
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  int v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+74h] [rbp+1Ch]

  v2 = 0;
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
        v2 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)this + 168LL))(
               this,
               v6,
               &v12,
               0LL);
        if ( v2 >= 0 )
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
    while ( v2 >= 0 );
    if ( v2 >= 0 )
      *(_DWORD *)a2 = v5;
  }
  return (unsigned int)v2;
}
