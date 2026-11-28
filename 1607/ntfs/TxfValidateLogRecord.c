/*
 * XREFs of TxfValidateLogRecord @ 0x1C013F0CC
 * Callers:
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01FDEF0 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

char __fastcall TxfValidateLogRecord(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // edx
  int v5; // ecx
  bool v6; // cf
  int v8; // ecx
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  BOOL v16; // eax
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // cc
  int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  bool v37; // cc
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rcx
  unsigned __int64 v73; // rcx
  __int64 v74; // rax
  int v75; // ecx
  int v76; // eax
  unsigned int v77; // ecx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  unsigned __int64 v91; // rax
  unsigned int v93; // eax
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  bool v104; // cf
  bool v105; // cf
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rcx
  int v114; // ecx
  int v115; // eax
  __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rcx
  int v124; // ecx
  int v125; // ecx
  int v126; // ecx
  __int64 v127; // rax
  __int64 v128; // rcx
  __int64 v129; // r9
  unsigned int v130; // r8d
  unsigned __int64 v131; // rdx
  unsigned __int16 v132; // cx

  if ( a2 > 0x30000 )
    return 0;
  if ( a2 < 0x50 )
    return 0;
  v4 = *((_DWORD *)a1 + 16);
  if ( v4 != a2 )
    return 0;
  v5 = *a1;
  if ( v5 <= 0 )
    return 0;
  if ( v5 > 3 )
  {
    if ( ((v5 - 4) & 0xFFFFFFF3) == 0 && v5 != 12 )
    {
      v6 = v4 < 0x60;
      return !v6;
    }
    if ( v5 == 32 )
    {
      v6 = v4 < 0x70;
      return !v6;
    }
    if ( v5 != 65 )
      return 0;
  }
  v8 = *((_DWORD *)a1 + 1);
  if ( v8 > 13 )
  {
    if ( v8 <= 20 )
    {
      switch ( v8 )
      {
        case 20:
          v104 = v4 < 0x78;
LABEL_324:
          if ( v104 || !*((_QWORD *)a1 + 10) && a1[44] )
            return 0;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
          {
            v120 = a1[45];
            v121 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v120 > (unsigned int)v121 || 2 * (unsigned __int64)a1[44] > v121 - v120 )
              return 0;
          }
          else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          goto LABEL_332;
        case 14:
          if ( v4 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
            return 0;
LABEL_332:
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
          {
            v122 = a1[49];
            v123 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v122 > (unsigned int)v123 )
              return 0;
            v73 = v123 - v122;
            v74 = a1[48];
LABEL_335:
            v91 = 2 * v74;
            return v91 <= v73;
          }
          v75 = a1[48];
          v76 = a1[49];
          goto LABEL_197;
        case 15:
          if ( v4 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
            return 0;
          goto LABEL_311;
      }
      if ( v8 > 17 )
      {
        if ( v8 != 18 )
        {
          v105 = v4 < 0x50;
          return !v105;
        }
        if ( v4 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v106 = a1[45];
          v107 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v106 > (unsigned int)v107 || 2 * (unsigned __int64)a1[44] > v107 - v106 )
            return 0;
        }
        else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
LABEL_311:
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v116 = a1[49];
          v117 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v116 > (unsigned int)v117 || 2 * (unsigned __int64)a1[48] > v117 - v116 )
            return 0;
        }
        else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v118 = a1[53];
          v119 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v118 > (unsigned int)v119 )
            return 0;
          v73 = v119 - v118;
          v74 = a1[52];
          goto LABEL_335;
        }
        v75 = a1[52];
        v76 = a1[53];
LABEL_197:
        v77 = v76 + 2 * v75;
        return v77 <= *((_DWORD *)a1 + 16);
      }
      if ( v4 < 0x6C || !*((_QWORD *)a1 + 10) && a1[44] )
        return 0;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v108 = a1[45];
        v109 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v108 > (unsigned int)v109 || 2 * (unsigned __int64)a1[44] > v109 - v108 )
          return 0;
      }
      else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v110 = a1[49];
        v111 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v110 > (unsigned int)v111 || 2 * (unsigned __int64)a1[48] > v111 - v110 )
          return 0;
      }
      else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v112 = a1[53];
        v113 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v112 > (unsigned int)v113 )
          return 0;
        v73 = v113 - v112;
        v91 = a1[52];
        return v91 <= v73;
      }
      v114 = a1[53];
      v115 = a1[52];
LABEL_307:
      v77 = v115 + v114;
      return v77 <= *((_DWORD *)a1 + 16);
    }
    v124 = v8 - 21;
    if ( v124 )
    {
      v125 = v124 - 1;
      if ( !v125 )
      {
        if ( v4 < 0x58
          || EvaluateCurrentState((_DWORD **)&g_Feature_4261904697_62709537_FeatureDescriptorDetails)
          && (a1[41] != 40 || a1[42] < 0x58u) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v129 = a1[42];
          v130 = *((_DWORD *)a1 + 16);
          if ( (unsigned int)v129 > v130 )
            return 0;
          return a1[40] * a1[41] <= (unsigned __int64)v130 - v129;
        }
        v114 = a1[40] * a1[41];
        v115 = a1[42];
        goto LABEL_307;
      }
      v126 = v125 - 1;
      if ( !v126 )
      {
        if ( v4 < 0x60 )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v127 = *((unsigned int *)a1 + 22);
          v128 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v127 > (unsigned int)v128 )
            return 0;
          v73 = v128 - v127;
          v91 = *((unsigned int *)a1 + 23);
          return v91 <= v73;
        }
        v93 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
        return v93 <= *((_DWORD *)a1 + 16);
      }
      if ( v126 != 1 )
        return 0;
      v105 = v4 < 0x54;
    }
    else
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1167752504_63125583_FeatureDescriptorDetails) )
      {
        v131 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v131 < 0x58 )
          return 0;
        v132 = a1[42];
        if ( !v132 )
          return 0;
        v9 = 1;
        if ( (v132 & 0xF) != 0 || a1[43] != 88 )
          return 0;
        v37 = ((unsigned __int64)v132 >> 3) + 88 <= v131;
LABEL_360:
        if ( !v37 )
          return 0;
        return v9;
      }
      v105 = *((_DWORD *)a1 + 16) < 0x58u;
    }
    return !v105;
  }
  if ( v8 == 13 )
  {
    v105 = v4 < 0x58;
    return !v105;
  }
  if ( v8 > 7 )
  {
    if ( v8 != 8 )
    {
      if ( v8 == 9 )
      {
        if ( v4 < 0xB0 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v94 = a1[45];
          v95 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v94 > (unsigned int)v95 || 2 * (unsigned __int64)a1[44] > v95 - v94 )
            return 0;
        }
        else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v96 = a1[49];
          v97 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v96 > (unsigned int)v97 || 2 * (unsigned __int64)a1[48] > v97 - v96 )
            return 0;
        }
        else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_3909239099_63708836_FeatureDescriptorDetails) )
        {
          v98 = *((_QWORD *)a1 + 17);
          if ( v98 < 0 )
            return 0;
          v99 = *((_QWORD *)a1 + 16);
          if ( v99 < 0 )
            return 0;
          if ( v99 > v98 )
            return 0;
          v100 = *((_QWORD *)a1 + 15);
          if ( v100 < 0 )
            return 0;
          v101 = *((_QWORD *)a1 + 14);
          if ( v101 < 0 )
            return 0;
          if ( v101 > v100 )
            return 0;
          v102 = *((_QWORD *)a1 + 19);
          if ( v102 < 0 )
            return 0;
          v103 = *((_QWORD *)a1 + 18);
          if ( v103 < 0 || v103 > v102 )
            return 0;
        }
        return 1;
      }
      if ( v8 != 10 )
      {
        v9 = 1;
        if ( (unsigned int)(v8 - 11) > 1 )
          return 0;
        if ( v4 < 0x68 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v79 = a1[45];
          v80 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v79 > (unsigned int)v80 || 2 * (unsigned __int64)a1[44] > v80 - v79 )
            return 0;
        }
        else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( !EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v38 = a1[48];
          v39 = a1[49];
          goto LABEL_217;
        }
        v81 = a1[49];
        v82 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v81 > (unsigned int)v82 )
          return 0;
        v35 = v82 - v81;
        v36 = a1[48];
        goto LABEL_97;
      }
      if ( v4 < 0x94 || !*((_QWORD *)a1 + 10) && a1[44] )
        return 0;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v83 = a1[45];
        v84 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v83 > (unsigned int)v84 || 2 * (unsigned __int64)a1[44] > v84 - v83 )
          return 0;
      }
      else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( !*((_QWORD *)a1 + 12) && a1[52] )
        return 0;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v85 = a1[53];
        v86 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v85 > (unsigned int)v86 || 2 * (unsigned __int64)a1[52] > v86 - v85 )
          return 0;
      }
      else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v87 = *((unsigned int *)a1 + 31);
        v88 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v87 > (unsigned int)v88 || *((unsigned int *)a1 + 32) > (unsigned __int64)(v88 - v87) )
          return 0;
      }
      else if ( (unsigned int)(*((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32)) > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v89 = *((unsigned int *)a1 + 33);
        v90 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v89 > (unsigned int)v90 )
          return 0;
        v73 = v90 - v89;
        v91 = *((unsigned int *)a1 + 34);
        return v91 <= v73;
      }
      v93 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
      return v93 <= *((_DWORD *)a1 + 16);
    }
    v104 = v4 < 0x70;
    goto LABEL_324;
  }
  if ( v8 == 7 )
  {
    if ( v4 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
    {
      v71 = a1[45];
      v72 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v71 > (unsigned int)v72 )
        return 0;
      v73 = v72 - v71;
      v74 = a1[44];
      goto LABEL_335;
    }
    v75 = a1[44];
    v76 = a1[45];
    goto LABEL_197;
  }
  v9 = 1;
  if ( v8 != 1 )
  {
    if ( v8 <= 1 )
      return 0;
    if ( v8 > 3 )
    {
      if ( v8 != 4 )
      {
        if ( v8 != 5 )
        {
          if ( v4 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
            return 0;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
          {
            v10 = a1[45];
            v11 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v10 > (unsigned int)v11 || 2 * (unsigned __int64)a1[44] > v11 - v10 )
              return 0;
          }
          else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
          {
            v12 = a1[49];
            v13 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v12 > (unsigned int)v13 || 2 * (unsigned __int64)a1[48] > v13 - v12 )
              return 0;
          }
          else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
          {
            v14 = *((unsigned int *)a1 + 29);
            v15 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v14 > (unsigned int)v15 || *((unsigned int *)a1 + 28) > (unsigned __int64)(v15 - v14) )
              return 0;
          }
          else if ( (unsigned int)(*((_DWORD *)a1 + 28) + *((_DWORD *)a1 + 29)) > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_3887571257_62173991_FeatureDescriptorDetails) )
          {
            if ( *((_DWORD *)a1 + 28) > 0x2000u )
              return 0;
            v16 = EvaluateCurrentState((_DWORD **)&g_Feature_3238936889_63708462_FeatureDescriptorDetails);
            v17 = *((unsigned int *)a1 + 28);
            if ( v16 )
            {
              if ( *((_QWORD *)a1 + 13) > 0x7FFFFFFFFFFFFFFFLL - v17 )
                return 0;
            }
            else if ( v17 > -1LL - *((_QWORD *)a1 + 13) )
            {
              return 0;
            }
            if ( (*(_BYTE *)a1 & 0x41) == 1 && !(_DWORD)v17 && (*((_DWORD *)a1 + 30) & 1) == 0 )
              return 0;
          }
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_2260705595_62190015_FeatureDescriptorDetails) )
          {
            v18 = *((_DWORD *)a1 + 38);
            if ( v18 > 0x10 || v18 << 12 < *((_DWORD *)a1 + 40) )
              return 0;
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
            {
              v19 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v19 >= 0x80 )
              {
                if ( *a1 == 1 )
                  v20 = 0LL;
                else
                  v20 = 2LL * (unsigned int)(8 * *((_DWORD *)a1 + 38) - 8);
                v21 = v20 + 52 <= (unsigned __int64)(v19 - 128);
                goto LABEL_64;
              }
              return 0;
            }
            if ( *a1 == 1 )
              v22 = 0;
            else
              v22 = 2 * (8 * *((_DWORD *)a1 + 38) - 8);
            v23 = v22 + 180;
          }
          else
          {
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
            {
              v24 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v24 >= 0x80 )
              {
                if ( (*a1 == 1) == -52LL )
                  v25 = 2LL * (unsigned int)(8 * *((_DWORD *)a1 + 38) - 8);
                else
                  v25 = 0LL;
                v21 = v25 <= v24 - 128;
LABEL_64:
                if ( v21 )
                  return v9;
              }
              return 0;
            }
            if ( (*a1 == 1) == -52LL )
              v26 = 2 * (8 * *((_DWORD *)a1 + 38) - 8);
            else
              v26 = 0;
            v23 = v26 + 128;
          }
          v21 = v23 <= *((_DWORD *)a1 + 16);
          goto LABEL_64;
        }
        if ( v4 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v27 = a1[45];
          v28 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v27 > (unsigned int)v28 || 2 * (unsigned __int64)a1[44] > v28 - v27 )
            return 0;
        }
        else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v29 = a1[49];
          v30 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v29 > (unsigned int)v30 || 2 * (unsigned __int64)a1[48] > v30 - v29 )
            return 0;
        }
        else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v31 = a1[51];
          v32 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v31 > (unsigned int)v32 || 2 * (unsigned __int64)a1[50] > v32 - v31 )
            return 0;
        }
        else if ( a1[51] + 2 * (unsigned int)a1[50] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
        {
          v33 = a1[85];
          v34 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v33 > (unsigned int)v34 )
            return 0;
          v35 = v34 - v33;
          v36 = a1[84];
          goto LABEL_97;
        }
        v38 = a1[84];
        v39 = a1[85];
        goto LABEL_217;
      }
      if ( v4 < 0x104 || !*((_QWORD *)a1 + 10) && a1[44] )
        return 0;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v40 = a1[45];
        v41 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v40 > (unsigned int)v41 || 2 * (unsigned __int64)a1[44] > v41 - v40 )
          return 0;
      }
      else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( !*((_QWORD *)a1 + 21) && a1[88] )
        return 0;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v42 = a1[89];
        v43 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v42 > (unsigned int)v43 || 2 * (unsigned __int64)a1[88] > v43 - v42 )
          return 0;
      }
      else if ( a1[89] + 2 * (unsigned int)a1[88] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v44 = a1[49];
        v45 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v44 > (unsigned int)v45 || 2 * (unsigned __int64)a1[48] > v45 - v44 )
          return 0;
      }
      else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v46 = a1[51];
        v47 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v46 > (unsigned int)v47 || 2 * (unsigned __int64)a1[50] > v47 - v46 )
          return 0;
      }
      else if ( a1[51] + 2 * (unsigned int)a1[50] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v48 = a1[93];
        v49 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v48 > (unsigned int)v49 || 2 * (unsigned __int64)a1[92] > v49 - v48 )
          return 0;
      }
      else if ( a1[93] + 2 * (unsigned int)a1[92] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
      {
        v50 = a1[95];
        v51 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v50 > (unsigned int)v51 )
          return 0;
        v35 = v51 - v50;
        v36 = a1[94];
        goto LABEL_97;
      }
      v38 = a1[94];
      v39 = a1[95];
LABEL_217:
      v37 = (unsigned int)(v39 + 2 * v38) <= *((_DWORD *)a1 + 16);
      goto LABEL_360;
    }
    if ( v4 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
    {
      v52 = a1[45];
      v53 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v52 > (unsigned int)v53 || 2 * (unsigned __int64)a1[44] > v53 - v52 )
        return 0;
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
    {
      v54 = a1[53];
      v55 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v54 > (unsigned int)v55 || 2 * (unsigned __int64)a1[52] > v55 - v54 )
        return 0;
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
    {
      v56 = a1[57];
      v57 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v56 > (unsigned int)v57 || 2 * (unsigned __int64)a1[56] > v57 - v56 )
        return 0;
    }
    else if ( a1[57] + 2 * (unsigned int)a1[56] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
    {
      v38 = a1[58];
      v39 = a1[59];
      goto LABEL_217;
    }
    v58 = a1[59];
    v59 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v58 > (unsigned int)v59 )
      return 0;
    v35 = v59 - v58;
    v36 = a1[58];
LABEL_97:
    v37 = 2 * v36 <= v35;
    goto LABEL_360;
  }
  if ( v4 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
  {
    v60 = a1[45];
    v61 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v60 > (unsigned int)v61 || 2 * (unsigned __int64)a1[44] > v61 - v60 )
      return 0;
  }
  else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( !*((_QWORD *)a1 + 12) && a1[52] )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
  {
    v62 = a1[53];
    v63 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v62 > (unsigned int)v63 || 2 * (unsigned __int64)a1[52] > v63 - v62 )
      return 0;
  }
  else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
  {
    v64 = a1[57];
    v65 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v64 > (unsigned int)v65 || 2 * (unsigned __int64)a1[56] > v65 - v64 )
      return 0;
  }
  else if ( a1[57] + 2 * (unsigned int)a1[56] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
  {
    v66 = a1[59];
    v67 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v66 > (unsigned int)v67 || 2 * (unsigned __int64)a1[58] > v67 - v66 )
      return 0;
  }
  else if ( a1[59] + 2 * (unsigned int)a1[58] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_3604195640_62319211_FeatureDescriptorDetails) )
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4290224443_62174113_FeatureDescriptorDetails) )
    {
      v68 = *((unsigned int *)a1 + 47);
      v69 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v68 > (unsigned int)v69 )
        return 0;
      v70 = *((unsigned int *)a1 + 48);
      if ( v70 > v69 - v68 )
        return 0;
    }
    else
    {
      LODWORD(v70) = *((_DWORD *)a1 + 48);
      LODWORD(v68) = *((_DWORD *)a1 + 47);
      if ( (unsigned int)(v70 + v68) > *((_DWORD *)a1 + 16) )
        return 0;
    }
    if ( !RtlValidRelativeSecurityDescriptor((char *)a1 + (unsigned int)v68, v70, 0) )
      return 0;
  }
  return v9;
}
