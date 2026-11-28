/*
 * XREFs of ??_G?$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180343630
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_ @ 0x1803433BC (_lambda_fdabbbdaaac0a72b43bd9429a9102e38_--__lambda_fdabbbdaaac0a72b43bd9429a9102e38_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fdabbbdaaac0a72b43bd9429a9102e38_ const &>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
