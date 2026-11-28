/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x180009C94
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x18000D2D8 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // r9
  __int64 *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // r9
  unsigned __int64 v44; // rax

  v2 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v5 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v5 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v4 = *(__int64 **)(a1 + 16);
      v5 = *v4;
      v2 = v4[1];
      break;
    default:
      return 3221225485LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( (v5 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v2 & 0xFFFFFFFFFFCCCCCFuLL) != 0 )
    return 3221225485LL;
  if ( (v5 & 3) == 1 )
  {
    v6 = *a2 & 0xFFFFFFFFFFFFFFFCuLL | 1;
  }
  else
  {
    if ( (v5 & 3) == 3 )
    {
      *a2 |= 3uLL;
      goto LABEL_16;
    }
    v6 = *a2 & 0xFFFFFFFFFFFFFFFCuLL | 2;
  }
  *a2 = v6;
LABEL_16:
  if ( (v5 & 4) != 0 )
    *a2 = *a2 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
  else
    *a2 |= 0x30uLL;
  v7 = v5 & 0x300;
  if ( (v5 & 0x300) == 0 )
  {
    *a2 &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_28;
  }
  switch ( v7 )
  {
    case 256LL:
      v8 = *a2 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_26;
    case 512LL:
      v8 = *a2 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_26:
      *a2 = v8;
      break;
    case 768LL:
      *a2 |= 0x300uLL;
      break;
  }
LABEL_28:
  v9 = v5 & 0x3000;
  if ( (v5 & 0x3000) == 0 )
  {
    *a2 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_37;
  }
  switch ( v9 )
  {
    case 4096LL:
      v10 = *a2 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      goto LABEL_35;
    case 8192LL:
      v10 = *a2 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
LABEL_35:
      *a2 = v10;
      break;
    case 12288LL:
      return 3221225485LL;
  }
LABEL_37:
  v11 = v5 & 0x30000;
  if ( (v5 & 0x30000) == 0 )
  {
    *a2 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_46;
  }
  switch ( v11 )
  {
    case 65536LL:
      v12 = *a2 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_44;
    case 131072LL:
      v12 = *a2 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_44:
      *a2 = v12;
      break;
    case 196608LL:
      return 3221225485LL;
  }
LABEL_46:
  v13 = v5 & 0x300000;
  if ( (v5 & 0x300000) == 0 )
  {
    *a2 &= 0xFFFFFFFFFFCFFFFFuLL;
    goto LABEL_55;
  }
  switch ( v13 )
  {
    case 1048576LL:
      v14 = *a2 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      goto LABEL_53;
    case 2097152LL:
      v14 = *a2 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
LABEL_53:
      *a2 = v14;
      break;
    case 3145728LL:
      return 3221225485LL;
  }
LABEL_55:
  v15 = v5 & 0x3000000;
  if ( (v5 & 0x3000000) == 0 )
  {
    *a2 &= 0xFFFFFFFFFCFFFFFFuLL;
    goto LABEL_64;
  }
  switch ( v15 )
  {
    case 16777216LL:
      v16 = *a2 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_62;
    case 33554432LL:
      v16 = *a2 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_62:
      *a2 = v16;
      break;
    case 50331648LL:
      return 3221225485LL;
  }
LABEL_64:
  v17 = v5 & 0x30000000;
  if ( (v5 & 0x30000000) == 0 )
  {
    *a2 &= 0xFFFFFFFFCFFFFFFFuLL;
    goto LABEL_73;
  }
  switch ( v17 )
  {
    case 268435456LL:
      v18 = *a2 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      goto LABEL_71;
    case 536870912LL:
      v18 = *a2 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
LABEL_71:
      *a2 = v18;
      break;
    case 805306368LL:
      return 3221225485LL;
  }
LABEL_73:
  v19 = v5 & 0x300000000LL;
  if ( (v5 & 0x300000000LL) == 0 )
  {
    *a2 &= 0xFFFFFFFCFFFFFFFFuLL;
    goto LABEL_82;
  }
  switch ( v19 )
  {
    case 0x100000000LL:
      v20 = *a2 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
      goto LABEL_80;
    case 0x200000000LL:
      v20 = *a2 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
LABEL_80:
      *a2 = v20;
      break;
    case 0x300000000LL:
      return 3221225485LL;
  }
LABEL_82:
  v21 = v5 & 0x3000000000LL;
  if ( (v5 & 0x3000000000LL) == 0 )
  {
    *a2 &= 0xFFFFFFCFFFFFFFFFuLL;
    goto LABEL_91;
  }
  switch ( v21 )
  {
    case 0x1000000000LL:
      v22 = *a2 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
      goto LABEL_89;
    case 0x2000000000LL:
      v22 = *a2 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
LABEL_89:
      *a2 = v22;
      break;
    case 0x3000000000LL:
      *a2 |= 0x3000000000uLL;
      break;
  }
LABEL_91:
  v23 = v5 & 0x30000000000LL;
  if ( (v5 & 0x30000000000LL) == 0 )
  {
    *a2 &= 0xFFFFFCFFFFFFFFFFuLL;
    goto LABEL_100;
  }
  switch ( v23 )
  {
    case 0x10000000000LL:
      v24 = *a2 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
      goto LABEL_98;
    case 0x20000000000LL:
      v24 = *a2 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
LABEL_98:
      *a2 = v24;
      break;
    case 0x30000000000LL:
      *a2 |= 0x30000000000uLL;
      break;
  }
LABEL_100:
  v25 = v5 & 0x300000000000LL;
  if ( (v5 & 0x300000000000LL) == 0 )
  {
    *a2 &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_109;
  }
  switch ( v25 )
  {
    case 0x100000000000LL:
      v26 = *a2 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
      goto LABEL_107;
    case 0x200000000000LL:
      v26 = *a2 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
LABEL_107:
      *a2 = v26;
      break;
    case 0x300000000000LL:
      *a2 |= 0x300000000000uLL;
      break;
  }
LABEL_109:
  v27 = v5 & 0x3000000000000LL;
  if ( (v5 & 0x3000000000000LL) == 0 )
  {
    *a2 &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_118;
  }
  switch ( v27 )
  {
    case 0x1000000000000LL:
      v28 = *a2 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
      goto LABEL_116;
    case 0x2000000000000LL:
      v28 = *a2 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
LABEL_116:
      *a2 = v28;
      break;
    case 0x3000000000000LL:
      *a2 |= 0x3000000000000uLL;
      break;
  }
LABEL_118:
  v29 = v5 & 0x30000000000000LL;
  if ( (v5 & 0x30000000000000LL) == 0 )
  {
    *a2 &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_127;
  }
  switch ( v29 )
  {
    case 0x10000000000000LL:
      v30 = *a2 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_125;
    case 0x20000000000000LL:
      v30 = *a2 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_125:
      *a2 = v30;
      break;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
LABEL_127:
  v31 = v5 & 0x300000000000000LL;
  if ( (v5 & 0x300000000000000LL) == 0 )
  {
    *a2 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_136;
  }
  switch ( v31 )
  {
    case 0x100000000000000LL:
      v32 = *a2 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
      goto LABEL_134;
    case 0x200000000000000LL:
      v32 = *a2 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
LABEL_134:
      *a2 = v32;
      break;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
LABEL_136:
  v33 = v5 & 0x3000000000000000LL;
  switch ( v33 )
  {
    case 0LL:
      *a2 &= 0xCFFFFFFFFFFFFFFFuLL;
      break;
    case 0x1000000000000000LL:
      v34 = *a2 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_143;
    case 0x2000000000000000LL:
      v34 = *a2 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_143:
      *a2 = v34;
      break;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v35 = v2 & 0x30;
  if ( (v2 & 0x30) == 0 )
  {
    a2[1] &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_154;
  }
  switch ( v35 )
  {
    case 16LL:
      v36 = a2[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_152;
    case 32LL:
      v36 = a2[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_152:
      a2[1] = v36;
      break;
    case 48LL:
      a2[1] |= 0x30uLL;
      break;
  }
LABEL_154:
  v37 = v2 & 0x300;
  if ( (v2 & 0x300) == 0 )
  {
    a2[1] &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_163;
  }
  switch ( v37 )
  {
    case 256LL:
      v38 = a2[1] & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_161;
    case 512LL:
      v38 = a2[1] & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_161:
      a2[1] = v38;
      break;
    case 768LL:
      return 3221225485LL;
  }
LABEL_163:
  v39 = v2 & 0x3000;
  if ( (v2 & 0x3000) == 0 )
  {
    a2[1] &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_172;
  }
  switch ( v39 )
  {
    case 4096LL:
      v40 = a2[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
      goto LABEL_170;
    case 8192LL:
      v40 = a2[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
LABEL_170:
      a2[1] = v40;
      break;
    case 12288LL:
      a2[1] |= 0x300000000000uLL;
      break;
  }
LABEL_172:
  v41 = v2 & 0x30000;
  if ( (v2 & 0x30000) == 0 )
  {
    a2[1] &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_181;
  }
  switch ( v41 )
  {
    case 65536LL:
      v42 = a2[1] & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
      goto LABEL_179;
    case 131072LL:
      v42 = a2[1] & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
LABEL_179:
      a2[1] = v42;
      break;
    case 196608LL:
      return 3221225485LL;
  }
LABEL_181:
  v43 = v2 & 0x300000;
  switch ( v43 )
  {
    case 0LL:
      a2[1] &= 0xFFCFFFFFFFFFFFFFuLL;
      return 0LL;
    case 1048576LL:
      v44 = a2[1] & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_188;
    case 2097152LL:
      v44 = a2[1] & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_188:
      a2[1] = v44;
      return 0LL;
    case 3145728LL:
      return 3221225485LL;
  }
  return 0LL;
}
