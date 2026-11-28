/*
 * XREFs of scan_tree @ 0x180064370
 * Callers:
 *     build_bl_tree @ 0x1800642F8 (build_bl_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall scan_tree(_WORD *a1, __int64 a2, int a3)
{
  unsigned int v3; // r10d
  int v4; // ebp
  int v5; // r11d
  __int64 v7; // r9
  int v8; // r8d
  __int64 result; // rax
  int v10; // edx
  unsigned __int16 *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r15
  unsigned int v14; // r12d
  __int64 v15; // rsi
  unsigned int v16; // edi
  int v17; // r9d

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = 0;
  *(_WORD *)(a2 + 4LL * (a3 + 1) + 2) = -1;
  v7 = a3;
  v8 = v3 != 0 ? 7 : 138;
  result = -v3;
  v10 = (v3 != 0) + 3;
  if ( v7 >= 0 )
  {
    v11 = (unsigned __int16 *)(a2 + 6);
    v12 = v7 + 1;
    do
    {
      result = v3;
      v13 = v3;
      v14 = v3;
      v15 = v3;
      v16 = v3;
      v17 = v3;
      v3 = *v11;
      ++v5;
      if ( (_DWORD)result != v3 || v5 >= v8 )
      {
        if ( v5 >= v10 )
        {
          if ( v16 )
          {
            if ( v17 != v4 )
              ++a1[2 * v13 + 1358];
            ++a1[1390];
          }
          else if ( v5 <= 10 )
          {
            ++a1[1392];
          }
          else
          {
            ++a1[1394];
          }
        }
        else
        {
          a1[2 * v15 + 1358] += v5;
        }
        v5 = 0;
        v4 = v17;
        if ( v3 )
        {
          if ( v14 == v3 )
          {
            v10 = 3;
            v8 = 6;
          }
          else
          {
            v10 = 4;
            v8 = 7;
          }
        }
        else
        {
          v10 = 3;
          v8 = 138;
        }
      }
      v11 += 2;
      --v12;
    }
    while ( v12 );
  }
  return result;
}
