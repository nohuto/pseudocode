/*
 * XREFs of DllGetClassObject @ 0x1801240C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 *     sub_180132D44 @ 0x180132D44 (sub_180132D44.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1801E4794 @ 0x1801E4794 (sub_1801E4794.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  __int64 v4; // rax
  int v8; // eax
  int v9; // edx

  v4 = *(_QWORD *)&rclsid->Data1 - 0x4701C3BB2B32ECC3LL;
  if ( *(_QWORD *)&rclsid->Data1 == 0x4701C3BB2B32ECC3LL )
    v4 = *(_QWORD *)rclsid->Data4 + 0x66268F1C8014447ELL;
  if ( v4 )
  {
    if ( (dword_18075F608 & 1) == 0 )
    {
      qword_18075FC18 = (__int64)&qword_18075FC08;
      dword_18075F608 |= 1u;
      *(_QWORD *)&qword_18075FC08 = off_18060EE08;
      atexit(sub_180176B80);
    }
    return sub_1800BE6D0(
             (__int64 *)&qword_18075FC08,
             (__int64)riid,
             rclsid,
             (__int64)riid,
             (volatile signed __int32 *)ppv);
  }
  else
  {
    v8 = sub_180132D44();
    return sub_1801E4794(v8, v9, (_DWORD)rclsid, (_DWORD)riid, (__int64)ppv);
  }
}
