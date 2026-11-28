/*
 * XREFs of ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z @ 0x180108910
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801083D4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsContainer@@YAHXZ @ 0x180108858 (-UtilIsContainer@@YAHXZ.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801074A8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180107784 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
HINSTANCE __fastcall UtilLoadModFromSystem(const unsigned __int16 *a1)
{
  HMODULE Library; // rbx
  LPCWSTR lpLibFileName[4]; // [rsp+28h] [rbp-20h] BYREF

  Library = 0LL;
  lpLibFileName[0] = 0LL;
  lpLibFileName[1] = 0LL;
  if ( (int)CString::GetSystemDirectory2((CString *)lpLibFileName) >= 0
    && (int)CString::Append((CString *)lpLibFileName, (size_t *)L"ntdll.dll") >= 0 )
  {
    Library = LoadLibraryExW(lpLibFileName[0], 0LL, 0);
  }
  CString::UnInitialize((void **)lpLibFileName, 1);
  return Library;
}
