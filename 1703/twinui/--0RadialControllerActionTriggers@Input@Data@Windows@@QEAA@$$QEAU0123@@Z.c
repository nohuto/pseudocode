/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1802C26EC
 * Callers:
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD6A0 (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1802C2780 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this,
        Windows::Data::Input::RadialControllerActionTriggers *rhs)
{
  this->left._Myfirst = 0LL;
  this->left._Mylast = 0LL;
  this->left._Myend = 0LL;
  this->left._Myfirst = rhs->left._Myfirst;
  this->left._Mylast = rhs->left._Mylast;
  this->left._Myend = rhs->left._Myend;
  rhs->left._Myfirst = 0LL;
  rhs->left._Mylast = 0LL;
  rhs->left._Myend = 0LL;
  this->right._Myfirst = 0LL;
  this->right._Mylast = 0LL;
  this->right._Myend = 0LL;
  this->right = rhs->right;
  rhs->right._Myfirst = 0LL;
  rhs->right._Mylast = 0LL;
  rhs->right._Myend = 0LL;
  this->click._Myfirst = 0LL;
  this->click._Mylast = 0LL;
  this->click._Myend = 0LL;
  this->click = rhs->click;
  rhs->click._Myfirst = 0LL;
  rhs->click._Mylast = 0LL;
  rhs->click._Myend = 0LL;
}
