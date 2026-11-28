/*
 * XREFs of ??_EAppSizeConstraintsCache@@UEAAPEAXI@Z @ 0x180172420
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSizeConstraintsCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801723B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSizeConstraintsCache@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
AppSizeConstraintsCache *__fastcall AppSizeConstraintsCache::`vector deleting destructor'(
        AppSizeConstraintsCache *this,
        char a2)
{
  _QWORD *v4; // rdi
  void *v5; // rcx

  v4 = (_QWORD *)((char *)this + 16);
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *v4 = 0LL;
  }
  v4[1] = 0LL;
  v4[3] = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
