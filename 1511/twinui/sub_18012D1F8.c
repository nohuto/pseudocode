/*
 * XREFs of sub_18012D1F8 @ 0x18012D1F8
 * Callers:
 *     sub_1800E42E8 @ 0x1800E42E8 (sub_1800E42E8.c)
 * Callees:
 *     sub_18012D274 @ 0x18012D274 (sub_18012D274.c)
 */

__int64 __fastcall sub_18012D1F8(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  __int64 v4; // rax
  const PROPERTYKEY *v5; // r8
  HRESULT v6; // r9d
  DWORD v7; // edx
  const SERIALIZEDPROPSTORAGE *v8; // rcx
  DWORD v10; // [rsp+48h] [rbp+20h]

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = sub_18012D274(a1);
  if ( v4 && *(_WORD *)(v4 + 10) )
  {
    v7 = *(unsigned __int16 *)(v4 + 10);
    v8 = (const SERIALIZEDPROPSTORAGE *)(v4 + 22);
  }
  else
  {
    v7 = v10;
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = PSGetPropertyFromPropertyStorage(v8, v7, v5, a3);
    if ( v6 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v6;
}
