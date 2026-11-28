/*
 * XREFs of ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18006B840
 * Callers:
 *     SHChangeNotification_Lock @ 0x18006B700 (SHChangeNotification_Lock.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3250 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800FF31C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18006C4AC (IDListContainerIsConsistent.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 */

struct CHANGELOCK *__fastcall _SHChangeNotification_Lock(void *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  int v5; // ecx
  unsigned int v6; // eax
  BOOL v7; // ecx
  _DWORD *v8; // r11
  int v9; // esi
  unsigned int v10; // r8d
  unsigned int v11; // edx
  _WORD *v12; // r9
  unsigned int v13; // r10d
  _QWORD *v14; // rax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // edx

  v2 = 0LL;
  v3 = (_DWORD *)SHLockSharedEx(a1, a2, 0LL);
  v4 = v3;
  if ( !v3 )
    return (struct CHANGELOCK *)v2;
  if ( *v3 != -86050082 )
    goto LABEL_31;
  v5 = v3[3];
  if ( v5 )
  {
    if ( ((v5 - 1) & v5) != 0 )
      goto LABEL_31;
  }
  if ( v3[2] != 48 )
    goto LABEL_31;
  v6 = v3[1];
  if ( v6 < 0x30 )
    goto LABEL_31;
  v7 = 1;
  v8 = 0LL;
  v9 = 1;
  if ( v4[6] )
  {
    if ( v4[6] != 48 )
      goto LABEL_30;
    if ( v6 <= 0x30 )
      goto LABEL_30;
    v10 = v6 - 48;
    v11 = 2;
    v8 = v4 + 12;
    v12 = v4 + 12;
    if ( v6 - 48 < 2 )
      goto LABEL_30;
    do
    {
      if ( *v12 < 2u )
        break;
      v13 = (unsigned __int16)*v12;
      if ( v13 > v10 - v11 )
        break;
      v11 += v13;
      v12 = (_WORD *)((char *)v12 + (unsigned __int16)*v12);
    }
    while ( v11 <= v10 );
    if ( v11 > v10 || (v9 = 1, *v12) )
LABEL_30:
      v9 = 0;
  }
  if ( v4[7] )
  {
    if ( v9 )
    {
      v16 = ILGetSizeAndDepth(v8, 0LL);
      v17 = (unsigned int)v4[7];
      v7 = v17 == ((v16 + 7) & 0xFFFFFFF8) + 48LL
        && (v18 = v4[1], (unsigned int)v17 < v18)
        && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v4 + v17), v18 - v17);
      goto LABEL_17;
    }
LABEL_31:
    SHUnlockShared(v4);
    return (struct CHANGELOCK *)v2;
  }
LABEL_17:
  if ( !v9 )
    goto LABEL_31;
  if ( !v7 )
    goto LABEL_31;
  v14 = LocalAlloc(0x40u, 0x20uLL);
  v2 = v14;
  if ( !v14 )
    goto LABEL_31;
  *(_DWORD *)v14 = -1161905474;
  v14[3] = v4;
  if ( v4[6] )
    v14[1] = (char *)v4 + (unsigned int)v4[6];
  if ( v4[7] )
    v14[2] = (char *)v4 + (unsigned int)v4[7];
  return (struct CHANGELOCK *)v2;
}
