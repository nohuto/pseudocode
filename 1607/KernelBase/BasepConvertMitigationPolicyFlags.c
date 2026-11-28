/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x180005B94
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180022978 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rax

  if ( *(_QWORD *)(a1 + 8) == 8LL )
  {
    v2 = **(_QWORD **)(a1 + 16);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 8) != 4LL )
      return 3221225485LL;
    v2 = **(unsigned int **)(a1 + 16);
  }
  *a2 = 0LL;
  if ( (v2 & 0xCCCCCCCCCCCCCCF8uLL) == 0 )
  {
    if ( (v2 & 3) == 1 )
    {
      *a2 = 1LL;
    }
    else if ( (v2 & 3) == 3 )
    {
      *a2 = 3LL;
    }
    else
    {
      *a2 = 2LL;
    }
    if ( (v2 & 4) != 0 )
      *a2 |= 0x10uLL;
    else
      *a2 |= 0x30uLL;
    v3 = v2 & 0x300;
    if ( ((unsigned __int16)v2 & 0x300u) <= 0x300uLL && (v2 & 0x300) != 0 )
    {
      v4 = 256LL;
      if ( v3 == 256 || (v4 = 512LL, v3 == 512) )
      {
        *a2 |= v4;
      }
      else if ( v3 == 768 )
      {
        *a2 |= 0x300uLL;
      }
    }
    v5 = v2 & 0x3000;
    if ( ((unsigned __int16)v2 & 0x3000u) <= 0x3000uLL && (v2 & 0x3000) != 0 )
    {
      v6 = 4096LL;
      if ( v5 == 4096 || (v6 = 0x2000LL, v5 == 0x2000) )
      {
        *a2 |= v6;
      }
      else if ( v5 == 12288 )
      {
        return 3221225485LL;
      }
    }
    v7 = v2 & 0x30000;
    if ( (v2 & 0x30000uLL) <= 0x30000 && v7 )
    {
      v8 = 0x10000LL;
      if ( v7 == 0x10000 || (v8 = 0x20000LL, v7 == 0x20000) )
      {
        *a2 |= v8;
      }
      else if ( v7 == 196608 )
      {
        return 3221225485LL;
      }
    }
    v9 = v2 & 0x300000;
    if ( (v2 & 0x300000uLL) <= 0x300000 && v9 )
    {
      v10 = 0x100000LL;
      if ( v9 == 0x100000 || (v10 = 0x200000LL, v9 == 0x200000) )
      {
        *a2 |= v10;
      }
      else if ( v9 == 3145728 )
      {
        return 3221225485LL;
      }
    }
    v11 = v2 & 0x3000000;
    if ( ((unsigned int)v2 & 0x3000000) <= 0x3000000uLL && v11 )
    {
      v23 = 0x1000000LL;
      if ( v11 == 0x1000000 || (v23 = 0x2000000LL, v11 == 0x2000000) )
      {
        *a2 |= v23;
      }
      else if ( v11 == 50331648 )
      {
        return 3221225485LL;
      }
    }
    v12 = v2 & 0x30000000;
    if ( ((unsigned int)v2 & 0x30000000) <= 0x30000000uLL && v12 )
    {
      v24 = 0x10000000LL;
      if ( v12 == 0x10000000 || (v24 = 0x20000000LL, v12 == 0x20000000) )
      {
        *a2 |= v24;
      }
      else if ( v12 == 805306368 )
      {
        return 3221225485LL;
      }
    }
    v13 = v2 & 0x300000000LL;
    if ( (v2 & 0x300000000LL) != 0 )
    {
      v25 = 0x100000000LL;
      if ( v13 == 0x100000000LL || (v25 = 0x200000000LL, v13 == 0x200000000LL) )
      {
        *a2 |= v25;
      }
      else if ( v13 == 0x300000000LL )
      {
        return 3221225485LL;
      }
    }
    v14 = v2 & 0x3000000000LL;
    if ( (v2 & 0x3000000000LL) != 0 )
    {
      v26 = 0x1000000000LL;
      if ( v14 == 0x1000000000LL || (v26 = 0x2000000000LL, v14 == 0x2000000000LL) )
      {
        *a2 |= v26;
      }
      else if ( v14 == 0x3000000000LL )
      {
        *a2 |= 0x3000000000uLL;
      }
    }
    v15 = v2 & 0x30000000000LL;
    if ( (v2 & 0x30000000000LL) != 0 )
    {
      v27 = 0x10000000000LL;
      if ( v15 == 0x10000000000LL || (v27 = 0x20000000000LL, v15 == 0x20000000000LL) )
      {
        *a2 |= v27;
      }
      else if ( v15 == 0x30000000000LL )
      {
        return 3221225485LL;
      }
    }
    v16 = v2 & 0x300000000000LL;
    if ( (v2 & 0x300000000000LL) != 0 )
    {
      v28 = 0x100000000000LL;
      if ( v16 == 0x100000000000LL || (v28 = 0x200000000000LL, v16 == 0x200000000000LL) )
      {
        *a2 |= v28;
      }
      else if ( v16 == 0x300000000000LL )
      {
        return 3221225485LL;
      }
    }
    v17 = v2 & 0x3000000000000LL;
    if ( (v2 & 0x3000000000000LL) != 0 )
    {
      v29 = 0x1000000000000LL;
      if ( v17 == 0x1000000000000LL || (v29 = 0x2000000000000LL, v17 == 0x2000000000000LL) )
      {
        *a2 |= v29;
      }
      else if ( v17 == 0x3000000000000LL )
      {
        *a2 |= 0x3000000000000uLL;
      }
    }
    v18 = v2 & 0x30000000000000LL;
    if ( (v2 & 0x30000000000000LL) != 0 )
    {
      v19 = 0x10000000000000LL;
      if ( v18 == 0x10000000000000LL || (v19 = 0x20000000000000LL, v18 == 0x20000000000000LL) )
      {
        *a2 |= v19;
      }
      else if ( v18 == 0x30000000000000LL )
      {
        return 3221225485LL;
      }
    }
    v20 = v2 & 0x300000000000000LL;
    if ( (v2 & 0x300000000000000LL) != 0 )
    {
      v30 = 0x100000000000000LL;
      if ( v20 == 0x100000000000000LL || (v30 = 0x200000000000000LL, v20 == 0x200000000000000LL) )
      {
        *a2 |= v30;
      }
      else if ( v20 == 0x300000000000000LL )
      {
        return 3221225485LL;
      }
    }
    v21 = v2 & 0x3000000000000000LL;
    if ( v21 )
    {
      v31 = 0x1000000000000000LL;
      if ( v21 == 0x1000000000000000LL || (v31 = 0x2000000000000000LL, v21 == 0x2000000000000000LL) )
      {
        *a2 |= v31;
      }
      else if ( v21 == 0x3000000000000000LL )
      {
        return 3221225485LL;
      }
    }
    return 0LL;
  }
  return 3221225485LL;
}
