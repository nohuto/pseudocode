/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180019278
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800170D8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180019710 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800C92E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  unsigned int v2; // r14d
  __int64 v3; // r8
  unsigned int Ptr_high; // eax
  unsigned int *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( Ptr_high > 0x10000 )
  {
    v9 = 9;
    goto LABEL_12;
  }
  if ( !Ptr_high )
  {
LABEL_11:
    v9 = 0;
    goto LABEL_12;
  }
  while ( 1 )
  {
    v5 = (unsigned int *)((char *)this[2].Ptr + v2);
    if ( (PVOID)((char *)this[2].Ptr + Ptr_high - (char *)v5) < (PVOID)0xE )
      break;
    v3 = *v5;
    if ( (PVOID)((unsigned __int64)v5 + v3) > (char *)this[2].Ptr + Ptr_high )
      break;
    v6 = v5[2];
    if ( (char *)v5 + 2 * v6 + 12 > (char *)v5 + v3 - 2 )
      break;
    if ( (unsigned int)(v6 - 1) > 0xFE )
    {
      v11 = 9;
      goto LABEL_17;
    }
    if ( *((_WORD *)v5 + v6 + 6) )
      break;
    LODWORD(v3) = v3 - 2 * v6;
    v7 = (unsigned int)(v3 - 14);
    if ( (unsigned int)v7 > 0x2000 )
      break;
    v8 = SettingsTypeSystem::ValidateType(v5[1], v7);
    if ( v8 )
    {
      v11 = wil::details::in1diag3::Log_Win32(retaddr, (void *)0x268, v3, (const char *)v8, v12);
LABEL_17:
      if ( v11 )
        goto LABEL_18;
    }
    v2 += (*v5 + 7) & 0xFFFFFFF8;
    Ptr_high = HIDWORD(this->Ptr);
    if ( v2 >= Ptr_high )
      goto LABEL_11;
  }
  v11 = 9;
LABEL_18:
  v9 = wil::details::in1diag3::Log_Win32(retaddr, (void *)0x27F, v3, (const char *)v11, v12);
LABEL_12:
  RtlReleaseSRWLockShared(this + 3);
  return v9;
}
