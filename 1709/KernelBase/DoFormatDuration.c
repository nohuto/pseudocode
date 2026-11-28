/*
 * XREFs of DoFormatDuration @ 0x180005844
 * Callers:
 *     GetDurationFormatEx @ 0x1800057A0 (GetDurationFormatEx.c)
 * Callees:
 *     NlsPadInt64ToUnicodeStr @ 0x180005A80 (NlsPadInt64ToUnicodeStr.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 v4; // r11
  __int16 *v6; // rdi
  __int16 *v7; // rax
  __int16 *v9; // rbx
  int v10; // esi
  unsigned int v11; // ebp
  __int16 v12; // cx
  unsigned __int64 v13; // r14
  int v14; // eax
  unsigned __int64 v15; // r8
  bool v16; // cf
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r10

  v4 = *a2;
  v6 = a2;
  v7 = a2;
  v9 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v10 = 0;
  v11 = 0;
  if ( !*a2 )
    goto LABEL_39;
  v12 = *a2;
  while ( v12 != 100 )
  {
    if ( v12 == 39 )
    {
      do
        ++v7;
      while ( *v7 && *v7 != 39 );
      goto LABEL_56;
    }
    if ( v12 == 72 )
      goto LABEL_53;
    if ( v12 != 102 )
    {
      if ( v12 != 104 )
      {
        if ( v12 == 109 )
        {
          v11 |= 4u;
        }
        else if ( v12 == 115 )
        {
          v11 |= 2u;
        }
        goto LABEL_56;
      }
LABEL_53:
      v11 |= 8u;
      goto LABEL_56;
    }
    v11 |= 1u;
LABEL_56:
    v12 = *++v7;
    if ( !*v7 )
      goto LABEL_5;
  }
  v11 |= 0x10u;
LABEL_5:
  if ( v4 )
  {
    while ( 2 )
    {
      if ( v4 != 39 )
      {
        if ( v4 != 72 )
        {
          if ( v4 == 100 )
          {
            v15 = 864000000000LL;
            v17 = 0LL;
            goto LABEL_29;
          }
          if ( v4 == 102 )
          {
            v15 = 1LL;
            v17 = v11 >= 2 ? 0x989680 : 0;
            goto LABEL_29;
          }
          if ( v4 != 104 )
          {
            if ( v4 == 109 )
            {
              v15 = 600000000LL;
              v16 = v11 < 8;
            }
            else
            {
              if ( v4 != 115 )
              {
                if ( v9 )
                {
                  if ( v10 >= a4 )
                    goto LABEL_74;
                  *v9++ = v4;
                }
                ++v6;
                ++v10;
LABEL_25:
                v4 = *v6;
                if ( !*v6 )
                  goto LABEL_39;
                continue;
              }
              v15 = 10000000LL;
              v16 = v11 < 4;
            }
            v17 = v16 ? 0 : 0x3C;
LABEL_29:
            if ( v4 == 72 )
              v4 = 104;
            v18 = 0LL;
            while ( *v6 == v4 || v4 == 104 && *v6 == 72 )
            {
              ++v18;
              ++v6;
            }
            v13 = a1 / v15;
            if ( v17 )
              v13 = a1 / v15 % v17;
            if ( v18 > 9 && v4 == 102 )
              LODWORD(v18) = 9;
            v14 = NlsPadInt64ToUnicodeStr(v13, v18, v4 == 102, (_DWORD)v9, (a4 - v10) & (unsigned int)-(v9 != 0LL));
            if ( v14 < 0 )
              return 0LL;
            v10 += v14;
            if ( v9 )
            {
              if ( v10 >= a4 )
                goto LABEL_74;
              v9 += v14;
            }
            goto LABEL_25;
          }
        }
        v15 = 36000000000LL;
        v17 = v11 >= 0x10 ? 0x18 : 0;
        goto LABEL_29;
      }
      break;
    }
    if ( *++v6 )
    {
      while ( 2 )
      {
        if ( *v6 == 39 )
        {
          if ( *++v6 != 39 )
            goto LABEL_25;
          if ( v9 )
          {
            if ( v10 >= a4 )
              goto LABEL_74;
            *v9 = 39;
LABEL_71:
            ++v9;
          }
        }
        else if ( v9 )
        {
          if ( v10 >= a4 )
            goto LABEL_74;
          *v9 = *v6;
          goto LABEL_71;
        }
        ++v6;
        ++v10;
        if ( !*v6 )
          goto LABEL_25;
        continue;
      }
    }
  }
LABEL_39:
  if ( !v9 )
    return (unsigned int)(v10 + 1);
  if ( v10 < a4 )
  {
    *v9 = 0;
    return (unsigned int)(v10 + 1);
  }
LABEL_74:
  SetLastError_0(0x7Au);
  return 0LL;
}
