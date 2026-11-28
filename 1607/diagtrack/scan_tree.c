/*
 * XREFs of scan_tree @ 0x18003A708
 * Callers:
 *     build_bl_tree @ 0x18003A684 (build_bl_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall scan_tree(_WORD *a1, __int64 a2, int a3)
{
  int v3; // edi
  int v4; // esi
  int v5; // r10d
  int v7; // ebx
  int v8; // r11d
  __int64 result; // rax
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = 0;
  v7 = 4;
  v8 = 7;
  if ( !*(_WORD *)(a2 + 2) )
  {
    v7 = 3;
    v8 = 138;
  }
  *(_WORD *)(a2 + 4LL * (a3 + 1) + 2) = -1;
  result = a3;
  if ( a3 >= 0 )
  {
    v10 = (unsigned __int16 *)(a2 + 6);
    v11 = a3 + 1LL;
    do
    {
      v12 = v3;
      ++v5;
      v3 = *v10;
      if ( (_DWORD)v12 != v3 || v5 >= v8 )
      {
        if ( v5 >= v7 )
        {
          if ( (_DWORD)v12 )
          {
            if ( (_DWORD)v12 != v4 )
              ++a1[2 * v12 + 1358];
            ++a1[1390];
          }
          else if ( v5 > 10 )
          {
            ++a1[1394];
          }
          else
          {
            ++a1[1392];
          }
        }
        else
        {
          a1[2 * v12 + 1358] += v5;
        }
        v5 = 0;
        v4 = v12;
        if ( v3 )
        {
          if ( (_DWORD)v12 == v3 )
          {
            v7 = 3;
            v8 = 6;
          }
          else
          {
            v7 = 4;
            v8 = 7;
          }
        }
        else
        {
          v7 = 3;
          v8 = 138;
        }
      }
      v10 += 2;
      --v11;
    }
    while ( v11 );
  }
  return result;
}
