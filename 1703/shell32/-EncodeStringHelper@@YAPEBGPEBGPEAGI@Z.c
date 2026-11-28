/*
 * XREFs of ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800A8FE0
 * Callers:
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180083584 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180454AA0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EncodeStringHelper(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  bool v3; // zf
  __int64 v4; // r8
  unsigned __int16 *v5; // r10
  unsigned __int16 v6; // r9
  int v7; // r9d
  int v9; // r9d

  v3 = a3 == 1;
  v4 = (unsigned int)(a3 - 1);
  v5 = a2;
  v6 = -1;
  a2[v4] = 0;
  if ( !v3 )
  {
    do
    {
      LODWORD(v4) = v4 - 1;
      if ( !v6 )
        break;
      v6 = *a1++;
      if ( (unsigned __int16)(v6 - 97) <= 0x19u )
      {
        v9 = (v6 - 84) % -26;
        if ( v9 < 0 )
          LOWORD(v9) = v9 + 26;
        v6 = v9 + 97;
      }
      else if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      {
        v7 = (v6 - 52) % -26;
        if ( v7 < 0 )
          LOWORD(v7) = v7 + 26;
        v6 = v7 + 65;
      }
      *v5++ = v6;
    }
    while ( (_DWORD)v4 );
  }
  return a2;
}
