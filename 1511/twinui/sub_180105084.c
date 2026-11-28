/*
 * XREFs of sub_180105084 @ 0x180105084
 * Callers:
 *     sub_18010536C @ 0x18010536C (sub_18010536C.c)
 *     sub_1801DD5E8 @ 0x1801DD5E8 (sub_1801DD5E8.c)
 * Callees:
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_180104FF8 @ 0x180104FF8 (sub_180104FF8.c)
 *     sub_1801051F4 @ 0x1801051F4 (sub_1801051F4.c)
 */

void __fastcall sub_180105084(RTL_SRWLOCK *a1, int a2, bool *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  RTL_SRWLOCK *v12; // r8
  int v13; // edx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  unsigned int *v18; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  sub_1800BFE68(&SRWLock, a1 + 22);
  v7 = 7LL;
  if ( a2 > 7 )
  {
    v13 = 8;
    v14 = a2 - 8;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 != 1 )
              goto LABEL_19;
            v18 = (unsigned int *)&a1[26];
            v13 = 12;
          }
          else
          {
            v18 = (unsigned int *)&a1[25].Ptr + 1;
            v13 = 11;
          }
        }
        else
        {
          v18 = (unsigned int *)&a1[25];
          v13 = 10;
        }
      }
      else
      {
        v18 = (unsigned int *)&a1[24].Ptr + 1;
        v13 = 9;
      }
    }
    else
    {
      v18 = (unsigned int *)&a1[24];
    }
    sub_180104FF8(v6, v13, v18, a3);
  }
  else
  {
    if ( a2 == 7 )
    {
      v12 = (RTL_SRWLOCK *)((char *)a1 + 191);
    }
    else if ( a2 )
    {
      v8 = a2 - 1;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 != 1 )
                goto LABEL_19;
              v12 = (RTL_SRWLOCK *)((char *)a1 + 190);
              v7 = 6LL;
            }
            else
            {
              v12 = (RTL_SRWLOCK *)((char *)a1 + 189);
              v7 = 5LL;
            }
          }
          else
          {
            v12 = (RTL_SRWLOCK *)((char *)a1 + 187);
            v7 = 4LL;
          }
        }
        else
        {
          v12 = (RTL_SRWLOCK *)((char *)a1 + 188);
          v7 = 3LL;
        }
      }
      else
      {
        v12 = (RTL_SRWLOCK *)((char *)a1 + 185);
        v7 = 1LL;
      }
    }
    else
    {
      v12 = a1 + 23;
      v7 = 0LL;
    }
    sub_1801051F4(a1, v7, v12, a3);
  }
LABEL_19:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
