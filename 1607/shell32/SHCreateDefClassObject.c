/*
 * XREFs of SHCreateDefClassObject @ 0x1801968F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateDefClassObject(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  unsigned int v8; // r10d
  _DWORD *v9; // rax
  __int64 v11; // rax

  *a2 = 0LL;
  v6 = *a1 - *(_QWORD *)&IID_IClassFactory.Data1;
  v8 = -2147467262;
  if ( *a1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v6 = a1[1] - *(_QWORD *)IID_IClassFactory.Data4;
  if ( !v6 )
    goto LABEL_4;
  v11 = *a1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *a1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v11 = a1[1] - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v11 )
  {
LABEL_4:
    v9 = LocalAlloc(0x40u, 0x20uLL);
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &c_vtblAppUIClassFactory;
      v8 = 0;
      *((_QWORD *)v9 + 3) = a4;
      *((_QWORD *)v9 + 2) = a3;
      *a2 = v9;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
