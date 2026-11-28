/*
 * XREFs of sub_1804CD6A4 @ 0x1804CD6A4
 * Callers:
 *     sub_1804CE910 @ 0x1804CE910 (sub_1804CE910.c)
 *     sub_1804CEB30 @ 0x1804CEB30 (sub_1804CEB30.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1804CA660 @ 0x1804CA660 (sub_1804CA660.c)
 */

__int64 __fastcall sub_1804CD6A4(__int64 a1)
{
  bool v1; // r13
  char v2; // r14
  char v3; // r15
  char v4; // r12
  HSTRING v5; // rcx
  PCWSTR StringRawBuffer; // rax
  int ObjectProperties; // edi
  unsigned int v8; // esi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  HSTRING v21; // rbx
  HSTRING v22; // rcx
  __int16 v24; // [rsp+48h] [rbp-C0h]
  unsigned int v25; // [rsp+4Ch] [rbp-BCh]
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  _QWORD v30[3]; // [rsp+70h] [rbp-98h]
  int v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+8Ch] [rbp-7Ch]
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int128 v34; // [rsp+98h] [rbp-70h]
  int v35; // [rsp+A8h] [rbp-60h]
  int v36; // [rsp+ACh] [rbp-5Ch]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  __int128 v38; // [rsp+B8h] [rbp-50h]
  int v39; // [rsp+C8h] [rbp-40h]
  int v40; // [rsp+CCh] [rbp-3Ch]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  __int128 v42; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E8h] [rbp-20h]
  int v44; // [rsp+ECh] [rbp-1Ch]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  __int128 v46; // [rsp+F8h] [rbp-10h]
  int v47; // [rsp+108h] [rbp+0h]
  int v48; // [rsp+10Ch] [rbp+4h]
  __int64 v49; // [rsp+110h] [rbp+8h]

  v31 = 10;
  *(_OWORD *)&v30[1] = xmmword_1806D2010;
  v35 = 8;
  v34 = xmmword_1806D1FC8;
  v29 = a1;
  v39 = 9;
  v1 = 0;
  v2 = 0;
  v38 = xmmword_1806D2028;
  v3 = 0;
  string = 0LL;
  v4 = 0;
  v24 = 0;
  v42 = xmmword_1806D2070;
  v32 = 0;
  v33 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v40 = 0;
  v41 = 0LL;
  v43 = 10;
  v44 = 0;
  v45 = 0LL;
  v48 = 0;
  v49 = 0LL;
  v27 = 0LL;
  v5 = *(HSTRING *)(a1 + 96);
  v46 = xmmword_1806D2238;
  v47 = 4;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  LODWORD(v28) = 0;
  ObjectProperties = DevGetObjectProperties(8LL, StringRawBuffer, 4LL, 5LL);
  if ( ObjectProperties < 0 )
    goto LABEL_54;
  v8 = v28;
  while ( v8 < v25 )
  {
    v9 = *(_DWORD *)(v27 + 48LL * v8 + 16);
    if ( v9 != 10 )
      goto LABEL_14;
    v10 = *(_QWORD *)(v27 + 48LL * v8) - 0x101A47EFB725F130LL;
    if ( *(_QWORD *)(v27 + 48LL * v8) == 0x101A47EFB725F130LL )
      v10 = *(_QWORD *)(v27 + 48LL * v8 + 8) + 0x531461739FFD0E5BLL;
    if ( !v10 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 18 )
    {
      v28 = *(_QWORD *)(v27 + 48LL * v8 + 40);
      ObjectProperties = sub_18026138C((__int64)&string, &v28);
    }
    else
    {
LABEL_14:
      if ( v9 != 8 )
        goto LABEL_20;
      v11 = *(_QWORD *)(v27 + 48LL * v8) - 0x4A380D0C88AD39DBLL;
      if ( *(_QWORD *)(v27 + 48LL * v8) == 0x4A380D0C88AD39DBLL )
        v11 = *(_QWORD *)(v27 + 48LL * v8 + 8) + 0x6EA3947DBCBFCA7CLL;
      if ( !v11 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 17 )
      {
        v2 = 1;
        v1 = **(_BYTE **)(v27 + 48LL * v8 + 40) == 0xFF;
      }
      else
      {
LABEL_20:
        if ( v9 != 9 )
          goto LABEL_26;
        v12 = *(_QWORD *)(v27 + 48LL * v8) - 0x4A380D0C88AD39DBLL;
        if ( *(_QWORD *)(v27 + 48LL * v8) == 0x4A380D0C88AD39DBLL )
          v12 = *(_QWORD *)(v27 + 48LL * v8 + 8) + 0x6EA3947DBCBFCA7CLL;
        if ( !v12 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 17 )
        {
          v3 = 1;
          LOBYTE(v24) = **(_BYTE **)(v27 + 48LL * v8 + 40) == 0xFF;
        }
        else
        {
LABEL_26:
          if ( v9 != 10 )
            goto LABEL_32;
          v13 = *(_QWORD *)(v27 + 48LL * v8) - 0x4A380D0C88AD39DBLL;
          if ( *(_QWORD *)(v27 + 48LL * v8) == 0x4A380D0C88AD39DBLL )
            v13 = *(_QWORD *)(v27 + 48LL * v8 + 8) + 0x6EA3947DBCBFCA7CLL;
          if ( !v13 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 17 )
          {
            v4 = 1;
            HIBYTE(v24) = **(_BYTE **)(v27 + 48LL * v8 + 40) == 0xFF;
          }
          else
          {
LABEL_32:
            if ( v9 != 4 )
              goto LABEL_46;
            v14 = *(_QWORD *)(v27 + 48LL * v8) - 0x414BB814026E516ELL;
            if ( *(_QWORD *)(v27 + 48LL * v8) == 0x414BB814026E516ELL )
              v14 = *(_QWORD *)(v27 + 48LL * v8 + 8) - 0x2248EF6F6D85CD83LL;
            if ( v14 || *(_DWORD *)(v27 + 48LL * v8 + 32) != 13 )
              goto LABEL_46;
            v15 = *(_QWORD **)(v27 + 48LL * v8 + 40);
            v16 = *v15 - 0x4949DCECE6327CADLL;
            if ( *v15 == 0x4949DCECE6327CADLL )
              v16 = v15[1] + 0x2D869568E1667552LL;
            if ( v16 )
            {
              v17 = *v15 - 0x4A90EE97E6F07B5FLL;
              if ( *v15 == 0x4A90EE97E6F07B5FLL )
                v17 = v15[1] + 0x58150B840ACC8950LL;
              if ( v17 || !sub_1804CA660() )
              {
                v18 = *(_QWORD **)(v27 + 48LL * v8 + 40);
                v19 = *v18 - 0x4097D46564F1F453LL;
                if ( *v18 == 0x4097D46564F1F453LL )
                  v19 = v18[1] - 0x35C31F17FFCDF8B8LL;
                if ( v19 )
                  goto LABEL_46;
              }
              v1 = 1;
              v24 = 257;
            }
            else
            {
              v1 = 1;
            }
            v2 = 1;
            v3 = 1;
            v4 = 1;
          }
        }
      }
    }
LABEL_46:
    ++v8;
    if ( ObjectProperties < 0 )
      break;
  }
  v20 = v29;
  if ( ObjectProperties >= 0 )
  {
    v21 = string;
    if ( string && v2 && v3 && v4 )
    {
      v22 = *(HSTRING *)(v29 + 104);
      ObjectProperties = 0;
      string = 0LL;
      WindowsDeleteString(v22);
      *(_QWORD *)(v20 + 104) = v21;
      *(_WORD *)(v20 + 113) = v24;
      *(_BYTE *)(v20 + 112) = v1;
      *(_BYTE *)(v20 + 88) = 1;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
  }
LABEL_54:
  if ( v27 )
    DevFreeObjectProperties(v25, v27);
  WindowsDeleteString(string);
  return (unsigned int)ObjectProperties;
}
