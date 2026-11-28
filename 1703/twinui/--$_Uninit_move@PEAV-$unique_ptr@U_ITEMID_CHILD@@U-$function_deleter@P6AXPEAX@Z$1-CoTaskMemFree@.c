/*
 * XREFs of ??$_Uninit_move@PEAV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAV12@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@V12@@std@@YAPEAV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801C15F0
 * Callers:
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1801D24FC (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 * Callees:
 *     <none>
 */

wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *__fastcall std::_Uninit_move<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>> *,wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>> *,std::allocator<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>,wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *_First,
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *_Last,
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *_Dest,
        std::_Wrap_alloc<std::allocator<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > > *a4,
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  __int64 v6; // r10
  unsigned __int64 v7; // r9
  signed __int64 v8; // rcx
  _ITEMID_CHILD *v9; // rax
  LPVOID *i; // rbx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v12; // [rsp+50h] [rbp+18h]
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *_Next; // [rsp+58h] [rbp+20h]

  v12 = _Dest;
  _Next = _Dest;
  try
  {
    v6 = 0LL;
    v7 = (unsigned __int64)((char *)_Last - (char *)_First + 7) >> 3;
    if ( _First > _Last )
      v7 = 0LL;
    if ( v7 )
    {
      v8 = (char *)_First - (char *)_Dest;
      do
      {
        if ( _Dest )
        {
          v9 = *(_ITEMID_CHILD **)((char *)&_Dest->_Myptr + v8);
          *(_ITEMID_CHILD **)((char *)&_Dest->_Myptr + v8) = 0LL;
          _Dest->_Myptr = v9;
        }
        v12 = ++_Dest;
        ++v6;
      }
      while ( v6 != v7 );
    }
  }
  catch ( ... )
  {
    for ( i = (LPVOID *)_Next; i != (LPVOID *)v12; ++i )
    {
      if ( *i )
        CoTaskMemFree(*i);
    }
    throw;
  }
  return _Dest;
}
