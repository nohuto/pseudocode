/*
 * XREFs of ?Attach@CString@@QEAAJPEBG@Z @ 0x1801465DC
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x18014929C (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Attach(CString *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  CString *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int64 v7; // rdi

  v2 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    if ( v7 < 0xFFFFFFFF )
    {
      CString::UnInitialize(this, 1);
      *(_QWORD *)this = a2;
      *((_DWORD *)this + 2) = v7 + 1;
      *((_DWORD *)this + 3) = v7;
      return v2;
    }
    v2 = -2147483637;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 56;
      goto LABEL_5;
    }
  }
  else
  {
    v2 = -2147024809;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 55;
LABEL_5:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids);
    }
  }
  return v2;
}
