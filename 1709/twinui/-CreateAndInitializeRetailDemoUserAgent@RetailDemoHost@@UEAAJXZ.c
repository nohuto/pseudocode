/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x180395970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x1800A4770 (-PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ.c)
 */

__int64 __fastcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  _RTL_SRWLOCK *ppv; // rdi
  int Instance; // eax
  unsigned int v4; // edi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ppv = &this->_lock;
  if ( this->_lock.Value )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lock);
  Instance = CoCreateInstance(
               &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
               0LL,
               1u,
               &GUID_4975db48_9f5d_4cd3_8d9d_6a38f22a191e,
               (LPVOID *)ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x39u,
      "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      Instance);
    return v4;
  }
  v6 = RetailDemoHost::PerformDelayedInitialization((RetailDemoHost *)((char *)this - 104));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3Au,
    "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    v6);
  return v7;
}
