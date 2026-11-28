/*
 * XREFs of GroupSubordinateInterfaces @ 0x1C002B740
 * Callers:
 *     GroupInterfacesByFunction @ 0x1C002B598 (GroupInterfacesByFunction.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     CheckForWmCdcModemFunction @ 0x1C002AF90 (CheckForWmCdcModemFunction.c)
 *     FindInterfaceByClass @ 0x1C002B46C (FindInterfaceByClass.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002B990 (GroupSubordinateInterfacesByUFD.c)
 */

__int64 __fastcall GroupSubordinateInterfaces(_QWORD *a1, __int64 a2, char a3)
{
  _BYTE *v3; // rsi
  int v5; // r10d
  char v8; // r15
  char v9; // di
  unsigned __int8 v10; // bp
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  unsigned __int8 *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int16 v17; // di
  __int64 v18; // rdx
  _QWORD *InterfaceByClass; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  __int64 v25; // [rsp+28h] [rbp-20h]
  char v26; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_BYTE **)(a2 + 32);
  v5 = 0;
  v8 = v3[5];
  v9 = v3[6];
  if ( v8 != 1 )
  {
    if ( v3[5] == 2 )
    {
      if ( v9 == 11 && (a3 & 1) != 0 )
      {
        v17 = *(_WORD *)(a2 + 40);
        while ( 1 )
        {
          v5 = GroupSubordinateInterfacesByUFD(a1, a2);
          if ( v5 < 0 )
            break;
          InterfaceByClass = FindInterfaceByClass(a1, v18, 11);
          v20 = InterfaceByClass;
          if ( !InterfaceByClass )
            break;
          v21 = *InterfaceByClass;
          v22 = (_QWORD *)InterfaceByClass[1];
          if ( *(_QWORD **)(v21 + 8) != v20 || (_QWORD *)*v22 != v20 )
            __fastfail(3u);
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          v23 = *(_QWORD **)(a2 + 24);
          if ( *v23 != a2 + 16 )
            __fastfail(3u);
          *v20 = a2 + 16;
          v20[1] = v23;
          *v23 = v20;
          *(_QWORD *)(a2 + 24) = v20;
          *(_QWORD *)(a2 + 32) = v20[4];
          *(_WORD *)(a2 + 40) = *((_WORD *)v20 + 20);
        }
        *(_QWORD *)(a2 + 32) = v3;
        *(_WORD *)(a2 + 40) = v17;
        if ( v5 >= 0 )
          *(_DWORD *)(a2 + 44) = 4;
      }
      else
      {
        v5 = GroupSubordinateInterfacesByUFD(a1, a2);
        if ( v5 >= 0 )
        {
          if ( v9 == 2 )
          {
            v26 = 0;
            v5 = CheckForWmCdcModemFunction(a2, &v26);
            if ( v5 >= 0 )
              *(_DWORD *)(a2 + 44) = (v26 != 0) + 2;
          }
          else if ( v9 == 8 )
          {
            *(_DWORD *)(a2 + 44) = a3 & 2;
          }
          else
          {
            *(_DWORD *)(a2 + 44) = 2;
          }
        }
      }
      return (unsigned int)v5;
    }
    if ( v3[5] != 14 )
    {
LABEL_36:
      *(_DWORD *)(a2 + 44) = 1;
      return (unsigned int)v5;
    }
  }
  v10 = v3[2];
  v11 = (_QWORD *)*a1;
  do
  {
    if ( v11 == a1 )
      break;
    v12 = v11;
    v11 = (_QWORD *)*v11;
    v13 = (unsigned __int8 *)v12[4];
    if ( v13[5] != v8 || v13[6] == v9 )
      break;
    if ( v13[2] == v10 + 1 )
    {
      v14 = *v12;
      v15 = (_QWORD *)v12[1];
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v15 != v12 )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      v16 = *(_QWORD **)(a2 + 24);
      if ( *v16 != a2 + 16 )
        __fastfail(3u);
      *v12 = a2 + 16;
      ++v10;
      v12[1] = v16;
      *v16 = v12;
      *(_QWORD *)(a2 + 24) = v12;
    }
    else
    {
      LODWORD(v25) = v10;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        (_DWORD)v12,
        8,
        18,
        (__int64)&WPP_2f9721b8ed1a390e679fee23e9ab3e06_Traceguids,
        v25);
      v5 = -1073741811;
    }
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
    goto LABEL_36;
  return (unsigned int)v5;
}
