/*
 * XREFs of ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800DC728
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800DF5D4 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

char __fastcall CDisplayData::_AnyUnSafeModeChange(CDisplayData *this)
{
  char v1; // bl
  int i; // ebp
  _DWORD *v4; // rax
  int v5; // eax
  PVOID Ptr; // rsi
  unsigned int j; // esi
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+74h] [rbp+1Ch]
  int v13; // [rsp+78h] [rbp+20h] BYREF
  int v14; // [rsp+7Ch] [rbp+24h]

  v1 = 0;
  if ( *((_BYTE *)this + 19) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 19);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), i);
      if ( (*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, 0LL)
        && ((*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 232LL))(Ptr)
         || (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 96LL))(Ptr)
         && !(*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 88LL))(Ptr)) )
      {
        return 1;
      }
    }
  }
  else
  {
    for ( j = 0; (int)j < (*(int (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 72LL))(this); ++j )
    {
      if ( (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, __int64))(*(_QWORD *)this + 168LL))(this, j, &v13, 1LL) >= 0
        && (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 168LL))(this, j, &v11, 0LL) >= 0
        && (v13 != v11 || v14 != v12)
        || (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, __int64))(*(_QWORD *)this + 176LL))(this, j, &v10, 1LL) >= 0
        && (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 176LL))(this, j, &v9, 0LL) >= 0
        && v10 != v9 )
      {
        return 1;
      }
    }
  }
  return v1;
}
