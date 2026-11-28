/*
 * XREFs of ?_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z @ 0x1800D886C
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_GetNewCloneId@CDisplayData@@AEAAHXZ @ 0x1800D928C (-_GetNewCloneId@CDisplayData@@AEAAHXZ.c)
 */

void __fastcall CDisplayData::_ConnectPaths(
        CDisplayData *this,
        const struct _LUID *a2,
        int a3,
        char *a4,
        int a5,
        int *a6)
{
  const struct _LUID *v8; // rsi
  __int16 NewCloneId; // ax
  int v11; // r8d
  char v12; // r14
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // r9
  char v16; // r11
  __int64 v17; // rcx
  int *v18; // r9
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // rax
  __int16 v25; // [rsp+88h] [rbp+40h]

  v8 = a2;
  if ( a6 )
    *a6 = -1;
  NewCloneId = CDisplayData::_GetNewCloneId(this);
  v11 = 0;
  v12 = 0;
  v25 = NewCloneId;
  v13 = 1;
  if ( *((int *)this + 6) > 0 )
  {
    v14 = 0LL;
    do
    {
      v15 = *((_QWORD *)this + 7);
      if ( *v8 == *(_QWORD *)(v15 + 72LL * v11) && *(_DWORD *)(v14 + v15 + 8) == a3 )
      {
        v16 = 0;
        v17 = 0LL;
        if ( a5 <= 0LL )
        {
LABEL_19:
          *(_DWORD *)(*((_QWORD *)this + 7) + v14 + 68) &= ~1u;
          *((_BYTE *)this + 20) = 0;
        }
        else
        {
          v18 = a6;
          while ( !v16 )
          {
            v19 = *((_QWORD *)this + 7);
            if ( *(_DWORD *)(v19 + v14 + 28) == *(int *)((char *)v18 + a4 - (char *)a6) )
            {
              *(_DWORD *)(v19 + v14 + 68) |= 1u;
              v20 = *((_QWORD *)this + 7);
              *((_BYTE *)this + 20) = 0;
              v16 = 1;
              *(_DWORD *)(v20 + v14 + 12) |= 0xFFFF0000;
              *(_WORD *)(*((_QWORD *)this + 7) + v14 + 12) = v25;
              if ( a6 && v17 < 1 )
                *v18 = v11;
              v21 = *((_QWORD *)this + 7);
              if ( v12 )
              {
                *(_DWORD *)(v21 + v14 + 40) = v13;
              }
              else
              {
                v13 = *(_DWORD *)(v21 + v14 + 40);
                v12 = 1;
              }
            }
            ++v17;
            ++v18;
            if ( v17 >= a5 )
            {
              if ( v16 )
                break;
              goto LABEL_19;
            }
          }
        }
      }
      v8 = a2;
      ++v11;
      v14 += 72LL;
    }
    while ( v11 < *((_DWORD *)this + 6) );
  }
}
