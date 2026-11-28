/*
 * XREFs of USBPORTStyle_MapPowerStateInformation @ 0x1C00147FC
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00153F0 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     SystemPowerState_To_WdmUsbPowerState @ 0x1C00147B4 (SystemPowerState_To_WdmUsbPowerState.c)
 */

__int64 __fastcall USBPORTStyle_MapPowerStateInformation(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r10
  int v12; // r11d
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  _DWORD *v19; // rdx
  _DWORD *v20; // r8
  int v21; // r9d
  int *v22; // r10
  int v23; // r11d
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // eax
  bool v39; // cc
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // eax
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // eax
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  int v71; // eax
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  __int64 result; // rax
  __int64 v77; // r10

  v4 = *(_DWORD *)(a3 + 56);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
            v8 = 204;
          else
            v8 = 0;
        }
        else
        {
          v8 = 203;
        }
      }
      else
      {
        v8 = 202;
      }
    }
    else
    {
      v8 = 201;
    }
  }
  else
  {
    v8 = 200;
  }
  *(_DWORD *)(a1 + 20) = v8;
  v9 = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(a3 + 60));
  *(_DWORD *)(v11 + 24) = v9;
  v13 = *(_DWORD *)(v10 + 48);
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
            v17 = v12;
          else
            v17 = 0;
        }
        else
        {
          v17 = 203;
        }
      }
      else
      {
        v17 = 202;
      }
    }
    else
    {
      v17 = 201;
    }
  }
  else
  {
    v17 = 200;
  }
  *(_DWORD *)(v11 + 8) = v17;
  v18 = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(v10 + 44));
  v24 = *v22;
  v22[3] = v18;
  v25 = v24 - 101;
  if ( !v25 )
  {
    v67 = v20[8];
    if ( v67 )
    {
      v68 = v67 - 1;
      if ( v68 )
      {
        v69 = v68 - 1;
        if ( v69 )
        {
          v70 = v69 - 1;
          if ( v70 )
          {
            if ( v70 == 1 )
              v71 = v23;
            else
              v71 = 0;
          }
          else
          {
            v71 = 203;
          }
        }
        else
        {
          v71 = 202;
        }
      }
      else
      {
        v71 = 201;
      }
    }
    else
    {
      v71 = 200;
    }
    v22[4] = v71;
    v72 = v19[5];
    if ( v72 )
    {
      v73 = v72 - 1;
      if ( v73 )
      {
        v74 = v73 - 1;
        if ( v74 )
        {
          v75 = v74 - 1;
          if ( v75 )
          {
            if ( v75 != 1 )
              v23 = 0;
          }
          else
          {
            v23 = 203;
          }
        }
        else
        {
          v23 = 202;
        }
      }
      else
      {
        v23 = 201;
      }
    }
    else
    {
      v23 = 200;
    }
    v22[1] = v23;
    goto LABEL_143;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    v58 = v20[9];
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( v59 )
      {
        v60 = v59 - 1;
        if ( v60 )
        {
          v61 = v60 - 1;
          if ( v61 )
          {
            if ( v61 == 1 )
              v62 = v23;
            else
              v62 = 0;
          }
          else
          {
            v62 = 203;
          }
        }
        else
        {
          v62 = 202;
        }
      }
      else
      {
        v62 = 201;
      }
    }
    else
    {
      v62 = 200;
    }
    v22[4] = v62;
    v63 = v19[6];
    if ( v63 )
    {
      v64 = v63 - 1;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            if ( v66 != 1 )
              v23 = 0;
          }
          else
          {
            v23 = 203;
          }
        }
        else
        {
          v23 = 202;
        }
      }
      else
      {
        v23 = 201;
      }
    }
    else
    {
      v23 = 200;
    }
    v22[1] = v23;
    v38 = v19[6];
    v39 = v19[11] < 2;
LABEL_50:
    if ( v39 )
    {
      if ( (v38 & 0xFFFFFFFB) != 0 )
      {
        *((_WORD *)v22 + 16) = 256;
        goto LABEL_144;
      }
    }
    else if ( v38 )
    {
      *((_WORD *)v22 + 16) = 257;
      goto LABEL_144;
    }
LABEL_143:
    *((_WORD *)v22 + 16) = 0;
    goto LABEL_144;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    v49 = v20[10];
    if ( v49 )
    {
      v50 = v49 - 1;
      if ( v50 )
      {
        v51 = v50 - 1;
        if ( v51 )
        {
          v52 = v51 - 1;
          if ( v52 )
          {
            if ( v52 == 1 )
              v53 = v23;
            else
              v53 = 0;
          }
          else
          {
            v53 = 203;
          }
        }
        else
        {
          v53 = 202;
        }
      }
      else
      {
        v53 = 201;
      }
    }
    else
    {
      v53 = 200;
    }
    v22[4] = v53;
    v54 = v19[7];
    if ( v54 )
    {
      v55 = v54 - 1;
      if ( v55 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            if ( v57 != 1 )
              v23 = 0;
          }
          else
          {
            v23 = 203;
          }
        }
        else
        {
          v23 = 202;
        }
      }
      else
      {
        v23 = 201;
      }
    }
    else
    {
      v23 = 200;
    }
    v22[1] = v23;
    v38 = v19[7];
    v39 = v19[11] < 3;
    goto LABEL_50;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    v40 = v20[11];
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            if ( v43 == 1 )
              v44 = v23;
            else
              v44 = 0;
          }
          else
          {
            v44 = 203;
          }
        }
        else
        {
          v44 = 202;
        }
      }
      else
      {
        v44 = 201;
      }
    }
    else
    {
      v44 = 200;
    }
    v22[4] = v44;
    v45 = v19[8];
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 != 1 )
              v23 = 0;
          }
          else
          {
            v23 = 203;
          }
        }
        else
        {
          v23 = 202;
        }
      }
      else
      {
        v23 = 201;
      }
    }
    else
    {
      v23 = 200;
    }
    v22[1] = v23;
    v38 = v19[8];
    v39 = v19[11] < 4;
    goto LABEL_50;
  }
  if ( v28 == 1 )
  {
    v29 = v20[12];
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 == 1 )
              v33 = v23;
            else
              v33 = 0;
          }
          else
          {
            v33 = 203;
          }
        }
        else
        {
          v33 = 202;
        }
      }
      else
      {
        v33 = 201;
      }
    }
    else
    {
      v33 = 200;
    }
    v22[4] = v33;
    v34 = v19[9];
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( v37 != 1 )
              v23 = 0;
          }
          else
          {
            v23 = 203;
          }
        }
        else
        {
          v23 = 202;
        }
      }
      else
      {
        v23 = 201;
      }
    }
    else
    {
      v23 = 200;
    }
    v22[1] = v23;
    v38 = v19[9];
    v39 = v19[11] < 5;
    goto LABEL_50;
  }
LABEL_144:
  result = SystemPowerState_To_WdmUsbPowerState(v21);
  *(_DWORD *)(v77 + 28) = result;
  return result;
}
