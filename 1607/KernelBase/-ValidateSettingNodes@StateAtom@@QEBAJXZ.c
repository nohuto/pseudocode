/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x1800122E4
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800155A0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800130C0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800B81F0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  unsigned int v2; // r14d
  _WORD *v3; // r8
  unsigned int Ptr_high; // eax
  unsigned int *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // edi
  unsigned int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( Ptr_high > 0x10000 )
  {
    v10 = 9;
    goto LABEL_12;
  }
  if ( !Ptr_high )
  {
LABEL_11:
    v10 = 0;
    goto LABEL_12;
  }
  while ( 1 )
  {
    v5 = (unsigned int *)((char *)this[2].Ptr + v2);
    if ( (PVOID)((char *)this[2].Ptr + Ptr_high - (char *)v5) < (PVOID)0xE )
      break;
    v6 = *v5;
    if ( (PVOID)((unsigned __int64)v5 + v6) > (char *)this[2].Ptr + Ptr_high )
      break;
    v7 = v5[2];
    v3 = (_WORD *)v5 + v7 + 6;
    if ( v3 > (_WORD *)((char *)v5 + v6 - 2) )
      break;
    if ( (unsigned int)(v7 - 1) > 0xFE )
    {
      v12 = 9;
      goto LABEL_17;
    }
    if ( *v3 )
      break;
    v8 = (unsigned int)(v6 - 2 * v7 - 14);
    if ( (unsigned int)v8 > 0x2000 )
      break;
    v9 = SettingsTypeSystem::ValidateType(v5[1], v8);
    if ( v9 )
    {
      v12 = wil::details::in1diag3::Log_Win32(retaddr, (void *)0x268, (unsigned int)v3, (const char *)v9, v13);
LABEL_17:
      if ( v12 )
        goto LABEL_18;
    }
    v2 += (*v5 + 7) & 0xFFFFFFF8;
    Ptr_high = HIDWORD(this->Ptr);
    if ( v2 >= Ptr_high )
      goto LABEL_11;
  }
  v12 = 9;
LABEL_18:
  v10 = wil::details::in1diag3::Log_Win32(retaddr, (void *)0x27F, (unsigned int)v3, (const char *)v12, v13);
LABEL_12:
  RtlReleaseSRWLockShared(this + 3);
  return v10;
}
