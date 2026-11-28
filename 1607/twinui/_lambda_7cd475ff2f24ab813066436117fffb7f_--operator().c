/*
 * XREFs of _lambda_7cd475ff2f24ab813066436117fffb7f_::operator() @ 0x1801517E0
 * Callers:
 *     ?Run@?$CTaskWrapper@AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801517D0 (-Run@-$CTaskWrapper@AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

int __fastcall lambda_7cd475ff2f24ab813066436117fffb7f_::operator()(_QWORD *a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  __int64 Data; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v2 = RegCreateKeyExW(*(HKEY *)(*a1 + 160LL), *(LPCWSTR *)(a1[1] + 8LL), 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    Data = a1[2];
    RegSetValueExW(hKey, L"PreferredMinSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
