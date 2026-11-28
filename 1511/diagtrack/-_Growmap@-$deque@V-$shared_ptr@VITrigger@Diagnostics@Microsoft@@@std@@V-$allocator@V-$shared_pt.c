/*
 * XREFs of ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007783C
 * Callers:
 *     ?push_back@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18007775C (-push_back@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAPEAV12@U?$_Wrap_alloc@V?$allocator@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAPEAV10@00AEAU?$_Wrap_alloc@V?$allocator@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18007796C (--$_Uninitialized_copy@PEAPEAV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAPEAV12@U-$_.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  void *v6; // r14
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rax
  void *v10; // rcx
  size_t v11; // r8
  void *v12; // rcx
  __int64 v13; // rax

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 < 8 || v2 == v3 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v2 < v2 )
      JsonThrowLengthError("deque<T> too long");
    v2 *= 2LL;
  }
  v4 = a1[3];
  v5 = v2 - v3;
  v6 = 0LL;
  v7 = v5 + v3;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL || (v6 = operator new(8 * v7)) == 0LL )
      std::_Xbad_alloc();
  }
  std::_Uninitialized_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>>>((void *)(a1[1] + 8 * v4));
  v8 = (void *)a1[1];
  if ( v4 > v5 )
  {
    std::_Uninitialized_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>>>(v8);
    v13 = std::_Uninitialized_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>>>((void *)(a1[1] + 8 * v5));
    if ( v5 )
    {
      v10 = (void *)v13;
      v11 = 8 * v5;
      goto LABEL_15;
    }
  }
  else
  {
    v9 = (void *)std::_Uninitialized_copy<std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> * *,std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>>>(v8);
    if ( v5 != v4 )
      memset_0(v9, 0, 8 * (v5 - v4));
    if ( v4 )
    {
      v10 = v6;
      v11 = 8 * v4;
LABEL_15:
      memset_0(v10, 0, v11);
    }
  }
  v12 = (void *)a1[1];
  if ( v12 )
    operator delete(v12);
  a1[2] += v5;
  a1[1] = v6;
}
