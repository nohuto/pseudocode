/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18003038C
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180032D08 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030868 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  _RTL_SRWLOCK *v1; // rbx
  unsigned int v3; // esi
  __int64 Ptr_high; // r11
  char *Ptr; // r15
  char *v6; // rbp
  char *v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rdx
  char *v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r11d
  unsigned int v14; // edi

  v1 = this + 3;
  v3 = 0;
  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( (unsigned int)Ptr_high > 0x10000 )
  {
    v14 = 9;
  }
  else if ( (_DWORD)Ptr_high )
  {
    Ptr = (char *)this[2].Ptr;
    v6 = &Ptr[Ptr_high];
    while ( 1 )
    {
      v7 = &Ptr[v3];
      if ( (unsigned __int64)(v6 - v7) < 0xE )
        break;
      v8 = *(unsigned int *)v7;
      if ( &v7[v8] > v6 )
        break;
      v9 = *((unsigned int *)v7 + 2);
      v10 = &v7[2 * v9 + 12];
      if ( v10 > &v7[v8 - 2] )
        break;
      if ( (unsigned int)(v9 - 1) > 0xFE )
      {
        v12 = 9;
        goto LABEL_17;
      }
      if ( *(_WORD *)v10 )
        break;
      v11 = (unsigned int)(v8 - 2 * v9 - 14);
      if ( (unsigned int)v11 > 0x2000 )
        break;
      v12 = SettingsTypeSystem::ValidateType(*((unsigned int *)v7 + 1), v11);
      if ( v12 )
        goto LABEL_17;
      v3 += (v8 + 7) & 0xFFFFFFF8;
      if ( v3 >= v13 )
        goto LABEL_12;
    }
    v12 = 9;
LABEL_17:
    v14 = v12;
  }
  else
  {
LABEL_12:
    v14 = 0;
  }
  RtlReleaseSRWLockShared(v1);
  return v14;
}
