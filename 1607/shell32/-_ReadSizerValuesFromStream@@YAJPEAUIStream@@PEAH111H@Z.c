/*
 * XREFs of ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z @ 0x180554F94
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1801147F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x18001986C (-_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z.c)
 */

__int64 __fastcall _ReadSizerValuesFromStream(struct IStream *a1, int *a2, int *a3, int *a4, int *a5, int a6)
{
  int *v6; // rbx
  int v7; // r10d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v6 = a5;
  v7 = 0;
  if ( a2 || a3 || a4 || a5 )
  {
    v7 = _ReadFailOnWrongSize(a1, &v16, (int)a3);
    if ( v7 >= 0 )
    {
      if ( a2 )
        *a2 = v16;
      if ( a3 || a4 || v6 )
      {
        v7 = _ReadFailOnWrongSize(a1, &v16, v12);
        if ( v7 >= 0 )
        {
          if ( a3 )
            *a3 = v16 != 0;
          if ( a4 || v6 )
          {
            v7 = _ReadFailOnWrongSize(a1, &v16, v13);
            if ( v7 >= 0 )
            {
              if ( a4 )
                *a4 = v16 != 0;
              if ( v6 )
              {
                v7 = _ReadFailOnWrongSize(a1, &v16, v14);
                if ( v7 >= 0 )
                  *v6 = v16 - a6;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
