/*
 * XREFs of ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800DB700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800DDF9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z @ 0x1800DFC18 (-_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::SetPrimaryView(HDPA *this, __int64 a2)
{
  int v2; // r15d
  int v4; // r14d
  int i; // esi
  _DWORD *v6; // rax
  PVOID Ptr; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-20h] BYREF
  struct tagPOINT v10; // [rsp+70h] [rbp+20h] BYREF

  v2 = a2;
  v4 = (*((__int64 (__fastcall **)(HDPA *, __int64, struct tagPOINT *, _QWORD))*this + 19))(this, a2, &v10, 0LL);
  if ( v4 >= 0 && (v10.x || v10.y) )
  {
    v10.x = -v10.x;
    v10.y = -v10.y;
    CDisplayData::_MoveAllSourcePosition((CDisplayData *)this, &v10);
    if ( *((_BYTE *)this + 19) )
    {
      for ( i = 0; ; ++i )
      {
        v6 = this[19];
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( i >= (int)v6 )
          break;
        Ptr = g_pfn_DPA_GetPtr(this[19], i);
        (*(void (__fastcall **)(PVOID, bool))(*(_QWORD *)Ptr + 128LL))(Ptr, i == v2);
      }
    }
    *((_BYTE *)this + 21) = 0;
    v9[1] = 0LL;
    v9[2] = -1LL;
    v9[0] = 0x210000000018LL;
    CDisplayData::_FireEvent((CDisplayData *)this, (struct DISPLAYSETTINGEVENTARGS *)v9);
  }
  return (unsigned int)v4;
}
